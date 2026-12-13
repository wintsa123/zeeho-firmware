// 功能：通过过程链接表转发对 QWidget::setStyleSheet 的调用。
// 名称：setStyleSheet
// 地址：0x4186ad04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setStyleSheet(QWidget *this,QString *param_1)

{
  setStyleSheet(this,param_1);
  return;
}
