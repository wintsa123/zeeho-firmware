// 功能：通过过程链接表转发对 XOSAL::Connection::recv 的调用。
// 名称：recv
// 地址：0x12fb0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Connection::recv(uchar *param_1,int param_2)

{
  recv(param_1,param_2);
  return;
}
