// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cdcc8、FUN_000204c8、FUN_000d58fc、FUN_000d216c、FUN_000d5814，使用字符串 "Stop ongoing sched_scan to add new network to…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cdd06
// 地址：0xcdd06
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cdd06(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0) {
    for (piVar2 = (int *)**(int **)(param_1 + 0xcc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2)
    {
      FUN_000cdcc8(param_1,piVar2);
    }
  }
  else {
    FUN_000cdcc8();
  }
  if (((*(int *)(param_1 + 0xe8) != 0) && (*(int *)(param_1 + 0xf0) == 0)) &&
     ((*(int *)(param_1 + 0xf4) == 0 ||
      ((*(int *)(param_1 + 0x1c0) == 0 || (*(int *)(param_1 + 0x1c0) == 3)))))) {
    if (*(int *)(param_1 + 0x1cc) != 0) {
      FUN_000204c8(2,"Stop ongoing sched_scan to add new network to scan filters");
      FUN_000d58fc(param_1);
    }
    iVar1 = FUN_000d216c(param_1);
    if (iVar1 != 1) {
      *(undefined4 *)(param_1 + 0x224) = 0;
      FUN_000d5814(param_1,0,0,param_4);
      return;
    }
  }
  return;
}
