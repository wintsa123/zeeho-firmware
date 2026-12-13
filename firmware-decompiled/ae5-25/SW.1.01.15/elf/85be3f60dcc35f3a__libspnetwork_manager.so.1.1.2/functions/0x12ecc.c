// 功能：通过过程链接表转发对 network::NetworkManagerItf::self 的调用。
// 名称：self
// 地址：0x12ecc
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void network::NetworkManagerItf::self(void)

{
  self();
  return;
}
