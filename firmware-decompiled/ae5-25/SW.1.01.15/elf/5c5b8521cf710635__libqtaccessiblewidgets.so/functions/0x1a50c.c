// 功能：通过过程链接表转发对 QProgressBar::maximum 的调用。
// 名称：maximum
// 地址：0x1a50c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QProgressBar::maximum(void)

{
  maximum();
  return;
}
