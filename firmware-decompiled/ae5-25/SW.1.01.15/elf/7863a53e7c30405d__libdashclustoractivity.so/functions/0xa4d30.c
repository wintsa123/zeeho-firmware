// 功能：通过过程链接表转发对 QWidget::setFixedSize 的调用。
// 名称：setFixedSize
// 地址：0xa4d30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setFixedSize(int param_1,int param_2)

{
  setFixedSize(param_1,param_2);
  return;
}
