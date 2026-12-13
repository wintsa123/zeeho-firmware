// 功能：通过过程链接表转发对 network_pps::NetEventSubscriber::self 的调用。
// 名称：self
// 地址：0x111cc
// 组件：nw_control
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void network_pps::NetEventSubscriber::self(void)

{
  self();
  return;
}
