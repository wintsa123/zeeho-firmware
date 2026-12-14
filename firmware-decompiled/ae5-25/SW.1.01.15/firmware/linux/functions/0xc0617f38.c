// 功能：通用协议 recvmsg 回调：调用 sk_prot->recvmsg(sk,msg,...)，成功时清零 msghdr 的名称长度字段。
// 名称：sock_common_recvmsg
// 地址：0xc0617f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_common_recvmsg(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x2c))();
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
