// 功能：QDialog：设置 Modal。
// 名称：setModal
// 地址：0x41918008
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::setModal(bool) */

void __thiscall QDialog::setModal(QDialog *this,bool param_1)

{
  QWidget::setAttribute(this,0x46,param_1);
  return;
}
