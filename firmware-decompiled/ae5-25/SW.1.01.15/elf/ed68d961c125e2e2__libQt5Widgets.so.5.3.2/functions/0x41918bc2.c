// 功能：析构 QMessageBox 对象。
// 名称：~QMessageBox
// 地址：0x41918bc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::~QMessageBox() */

QMessageBox * __thiscall QMessageBox::~QMessageBox(QMessageBox *this)

{
  ~QMessageBox(this);
  operator_delete(this);
  return this;
}
