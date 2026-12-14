// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_0003330c，使用字符串 "mDNSCoreInitComplete"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027120
// 地址：0x27120
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00027120(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_00033258(param_1,"mDNSCoreInitComplete",param_3,*(int *)(param_1 + 0x1c),param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x24)) {
    FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "mDNSCoreInitComplete",*(int *)(param_1 + 0x24),iVar1);
  }
  (**(code **)(param_1 + 0x1c))(param_1,0);
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "mDNSCoreInitComplete",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  FUN_0003330c(param_1,"mDNSCoreInitComplete");
  return;
}
