// 功能：将调用转交给 nlmsg_notify。
// 名称：nfnetlink_send
// 地址：0xc064ab70
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_send(undefined4 param_1,int param_2)

{
  nlmsg_notify(*(undefined4 *)(param_2 + 0x6ac),param_1);
  return;
}
