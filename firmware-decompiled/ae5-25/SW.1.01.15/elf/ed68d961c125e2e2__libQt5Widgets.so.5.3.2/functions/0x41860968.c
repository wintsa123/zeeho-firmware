// 功能：通过过程链接表转发对 QWidget::setWindowModified 的调用。
// 名称：setWindowModified
// 地址：0x41860968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setWindowModified(QWidget *this,bool param_1)

{
  setWindowModified(this,param_1);
  return;
}
