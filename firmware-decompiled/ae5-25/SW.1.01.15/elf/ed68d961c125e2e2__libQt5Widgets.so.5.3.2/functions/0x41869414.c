// 功能：通过过程链接表转发对 QWidget::setFixedSize 的调用。
// 名称：setFixedSize
// 地址：0x41869414
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setFixedSize(QWidget *this,QSize *param_1)

{
  setFixedSize(this,param_1);
  return;
}
