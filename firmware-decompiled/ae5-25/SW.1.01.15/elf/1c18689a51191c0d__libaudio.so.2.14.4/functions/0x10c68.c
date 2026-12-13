// 功能：通过过程链接表转发对 ClientSink::initCheck 的调用。
// 名称：initCheck
// 地址：0x10c68
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClientSink::initCheck(void)

{
  initCheck();
  return;
}
