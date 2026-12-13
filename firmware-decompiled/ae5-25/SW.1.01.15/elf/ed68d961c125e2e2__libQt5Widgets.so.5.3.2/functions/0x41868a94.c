// 功能：通过过程链接表转发对 QWidget::setLocale 的调用。
// 名称：setLocale
// 地址：0x41868a94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setLocale(QWidget *this,QLocale *param_1)

{
  setLocale(this,param_1);
  return;
}
