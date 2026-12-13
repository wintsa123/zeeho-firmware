// 功能：通过过程链接表转发对 DisplayControl::setMainDisplayVideoBlack 的调用。
// 名称：setMainDisplayVideoBlack
// 地址：0x23e80
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DisplayControl::setMainDisplayVideoBlack(void)

{
  setMainDisplayVideoBlack();
  return;
}
