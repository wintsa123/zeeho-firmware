// 功能：通过过程链接表转发对 QWidget::setMaximumSize 的调用。
// 名称：setMaximumSize
// 地址：0x41e94528
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setMaximumSize(int param_1,int param_2)

{
  setMaximumSize(param_1,param_2);
  return;
}
