// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy，使用字符串 "%s: Locking Failure! mDNS_busy (%ld) != mDNS_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013946
// 地址：0x13946
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013946(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x40) != 0) {
    *(undefined1 *)(param_2 + 0x84) = 1;
    iVar1 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = iVar1;
    iVar2 = param_1;
    iVar3 = param_2;
    if (iVar1 != *(int *)(param_1 + 0x24)) {
      FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                   "AcknowledgeRecord",*(int *)(param_1 + 0x24),iVar1,param_2,param_3);
      iVar2 = iVar1;
    }
    (**(code **)(param_2 + 0x40))(param_1,param_2,0,*(code **)(param_2 + 0x40),iVar2);
    if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
      FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                   "AcknowledgeRecord",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),iVar3,
                   param_3);
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  }
  return;
}
