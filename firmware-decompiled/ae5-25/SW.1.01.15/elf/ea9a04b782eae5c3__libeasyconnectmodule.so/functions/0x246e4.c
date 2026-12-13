// 功能：通过过程链接表转发对 SysEvent::getEventIdx 的调用。
// 名称：getEventIdx
// 地址：0x246e4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SysEvent::getEventIdx(void)

{
  getEventIdx();
  return;
}
