// 功能：通过过程链接表转发对 QDialog::~QDialog 的调用。
// 名称：~QDialog
// 地址：0x418648a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDialog::~QDialog(QDialog *this)

{
  ~QDialog(this);
  return;
}
