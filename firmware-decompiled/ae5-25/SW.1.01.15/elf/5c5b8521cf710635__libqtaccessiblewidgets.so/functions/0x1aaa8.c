// 功能：通过过程链接表转发对 QAbstractButton::isDown 的调用。
// 名称：isDown
// 地址：0x1aaa8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractButton::isDown(void)

{
  isDown();
  return;
}
