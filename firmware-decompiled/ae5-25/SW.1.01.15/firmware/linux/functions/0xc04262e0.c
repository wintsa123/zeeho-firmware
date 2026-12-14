// 功能：向进程组内每个任务发送信号：遍历进程组 pid 的 tasks 链表，对每个任务调用 group_send_sig_info 并汇总返回码，是 kill(-pgrp) 的公共实现。
// 名称：__kill_pgrp_info
// 地址：0xc04262e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kill_pgrp_info(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
    return -3;
  }
  if ((*(int *)(param_3 + 0xc) == 0) || (iVar3 = *(int *)(param_3 + 0xc) + -0x228, iVar3 == 0)) {
    return -3;
  }
  bVar1 = false;
  do {
    iVar2 = group_send_sig_info(param_1,param_2,iVar3);
    if (iVar2 == 0) {
      bVar1 = true;
    }
  } while ((*(int *)(iVar3 + 0x228) != 0) && (iVar3 = *(int *)(iVar3 + 0x228) + -0x228, iVar3 != 0))
  ;
  if (bVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
