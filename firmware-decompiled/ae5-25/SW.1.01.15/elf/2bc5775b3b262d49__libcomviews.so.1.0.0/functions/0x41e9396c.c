// 功能：通过过程链接表转发对 QWidget::setEnabled 的调用。
// 名称：setEnabled
// 地址：0x41e9396c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::setEnabled(bool param_1)

{
  setEnabled(param_1);
  return;
}
