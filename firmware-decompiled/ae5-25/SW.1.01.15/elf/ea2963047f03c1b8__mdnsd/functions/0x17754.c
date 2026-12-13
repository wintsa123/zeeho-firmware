// 功能：功能未能确认；可见将 4 写入 param_2 偏移 0x4c 处的操作。
// 名称：FUN_00017754
// 地址：0x17754
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00017754(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "mDNS_PurgeCacheResourceRecord",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 param_2,param_3);
  }
  *(int *)(param_2 + 0x34) = DAT_0006414c * -0x3c + *(int *)(param_1 + 0x234);
  *(undefined1 *)(param_2 + 0x4c) = 4;
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_00015f06(param_1,param_2);
  return;
}
