// 功能：通过过程链接表转发对 QToolButton::autoRaise 的调用。
// 名称：autoRaise
// 地址：0x1ac44
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QToolButton::autoRaise(void)

{
  autoRaise();
  return;
}
