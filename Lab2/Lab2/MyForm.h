#pragma once
const int n = 10;
int mas[n];

namespace Lab2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	protected:
	private: System::Windows::Forms::Button^ button1;

	private: System::Windows::Forms::DataGridView^ dataGridView2;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::TextBox^ textBox1;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
			this->SuspendLayout();
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(152, 0);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(221, 330);
			this->dataGridView1->TabIndex = 0;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(142, 373);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(231, 82);
			this->button1->TabIndex = 1;
			this->button1->Text = L"заповнити";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// dataGridView2
			// 
			this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView2->Location = System::Drawing::Point(550, 6);
			this->dataGridView2->Name = L"dataGridView2";
			this->dataGridView2->RowHeadersWidth = 51;
			this->dataGridView2->RowTemplate->Height = 24;
			this->dataGridView2->Size = System::Drawing::Size(384, 323);
			this->dataGridView2->TabIndex = 3;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(553, 373);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(193, 65);
			this->button2->TabIndex = 4;
			this->button2->Text = L"сортувати\\середнє";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(846, 412);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(119, 22);
			this->textBox1->TabIndex = 5;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1049, 583);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->dataGridView2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		dataGridView1->ColumnCount = 1;
		dataGridView1->Columns[0]->HeaderText = "Початковий масив";
		dataGridView1->Rows->Add(n);
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		dataGridView1->Rows->Clear();
		dataGridView1->Rows->Add(n);

		Random^ rand = gcnew Random();

		for (int i = 0; i < n; i++) {
			mas[i] = rand->Next(-50, 100);
			dataGridView1->Rows[i]->Cells[0]->Value = mas[i];
			dataGridView1->Rows[i]->Cells[0]->Style->BackColor = Color::Plum;
		}
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {

	dataGridView2->Rows->Clear();
	dataGridView2->Columns->Clear();

	// створюємо 2 стовпці
	dataGridView2->Columns->Add("Col1", "Середнє");
	dataGridView2->Columns->Add("Col2", "Сортований масив");

	dataGridView2->Rows->Add(n);

	int tempMas[100];
	double sum = 0;

	// копіювання + сума
	for (int i = 0; i < n; i++) {
		tempMas[i] = mas[i];
		sum += tempMas[i];
	}

	// середнє
	double avg = sum / n;
	textBox1->Text = "Середнє = " + avg.ToString();

	// запис середнього (в один стовпець)
	for (int i = 0; i < n; i++) {
		dataGridView2->Rows[i]->Cells[0]->Value = avg;
		dataGridView2->Rows[i]->Cells[0]->Style->BackColor = Color::Pink;
	}
	//  СОРТУВАННЯ ЗА СПАДАННЯМ (метод екстремальних)
	for (int i = 0; i < n - 1; i++) {

		int maxIndex = i;

		for (int j = i + 1; j < n; j++) {
			if (tempMas[j] > tempMas[maxIndex]) {
				maxIndex = j;
			}
		}

		int temp = tempMas[i];
		tempMas[i] = tempMas[maxIndex];
		tempMas[maxIndex] = temp;
	}

	// запис відсортованого масиву
	for (int i = 0; i < n; i++) {
		dataGridView2->Rows[i]->Cells[1]->Value = tempMas[i];
		dataGridView2->Rows[i]->Cells[1]->Style->BackColor = Color::AliceBlue;
	}
}
};
}
