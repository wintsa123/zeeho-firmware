// 功能：通过过程链接表转发对 recv_packet 的调用。
// 名称：recv_packet
// 地址：0xe5e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void recv_packet(void)

{
  recv_packet();
  return;
}
