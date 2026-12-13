// 功能：通过过程链接表转发对 QWidget::setMinimumSize 的调用。
// 名称：setMinimumSize
// 地址：0x63bec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QWidget::setMinimumSize(QWidget *this,QSize *param_1)

{
  setMinimumSize(this,param_1);
  return;
}
