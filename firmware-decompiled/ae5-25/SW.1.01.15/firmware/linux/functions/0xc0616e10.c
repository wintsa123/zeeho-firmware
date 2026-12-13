// 功能：功能未能确认；可见对 iov_iter_kvec、sock_sendmsg 的调用。
// 名称：kernel_sendmsg
// 地址：0xc0616e10
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_sendmsg(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  iov_iter_kvec(param_2 + 8,3,param_3,param_4,param_5);
  sock_sendmsg(param_1,param_2);
  return;
}
