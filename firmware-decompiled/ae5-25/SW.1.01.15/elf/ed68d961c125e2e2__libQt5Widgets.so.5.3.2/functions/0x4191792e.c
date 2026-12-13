// 功能：析构 QDialog 对象。
// 名称：~QDialog
// 地址：0x4191792e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::~QDialog() */

QDialog * __thiscall QDialog::~QDialog(QDialog *this)

{
  ~QDialog(this);
  operator_delete(this);
  return this;
}
