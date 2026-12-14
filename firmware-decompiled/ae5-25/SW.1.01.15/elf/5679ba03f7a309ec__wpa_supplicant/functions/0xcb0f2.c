// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d58fc、FUN_0001e012、FUN_000caca2、FUN_000204c8、FUN_000d5814，使用字符串 "Stop ongoing sched_scan to remove network fro…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cb0f2
// 地址：0xcb0f2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb0f2(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x1cc) != 0) {
      FUN_000d58fc();
    }
    for (piVar2 = (int *)**(int **)(param_1 + 0xcc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2)
    {
      iVar1 = piVar2[0x8e];
      if ((iVar1 != 2) && (piVar2[0x8e] = 1, iVar1 != 1)) {
        FUN_0001e012(param_1,piVar2);
      }
    }
    if (*(int *)(param_1 + 0xf4) != 0) {
      if (3 < *(uint *)(param_1 + 0x1c0)) {
        *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
      }
      FUN_000caca2(param_1,3);
      return;
    }
  }
  else if (*(int *)(param_2 + 0x238) != 2) {
    if (*(int *)(param_1 + 0xf4) == param_2) {
      if (3 < *(uint *)(param_1 + 0x1c0)) {
        *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
      }
      FUN_000caca2(param_1,3);
    }
    iVar1 = *(int *)(param_2 + 0x238);
    *(undefined4 *)(param_2 + 0x238) = 1;
    if ((iVar1 != 1) && (FUN_0001e012(param_1,param_2), *(int *)(param_1 + 0x1cc) != 0)) {
      FUN_000204c8(2,"Stop ongoing sched_scan to remove network from filters");
      FUN_000d58fc(param_1);
      FUN_000d5814(param_1,0);
      return;
    }
  }
  return;
}
