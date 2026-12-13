// 功能：通过过程链接表转发对 QWidget::setParent 的调用。
// 名称：setParent
// 地址：0x41869ca8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setParent(QWidget *this,QWidget *param_1)

{
  setParent(this,param_1);
  return;
}
