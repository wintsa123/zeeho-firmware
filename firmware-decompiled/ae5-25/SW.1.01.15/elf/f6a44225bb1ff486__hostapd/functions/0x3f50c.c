// 功能：功能未能确认；函数体调用了 FUN_00026be4、FUN_0003e060。
// 名称：FUN_0003f50c
// 地址：0x3f50c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003f50c(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_98 [34];

  if (*(int *)(*(int *)(param_1 + 8) + 0x154) == 1) {
    for (piVar2 = *(int **)(param_1 + 0x1c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = FUN_00026be4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x158),
                           *(undefined4 *)(*(int *)(param_1 + 8) + 0x15c),piVar2 + 2,local_98);
      if ((iVar1 == 0) ||
         ((local_98[0] != 0 && (iVar1 = FUN_0003e060(local_98,piVar2[0x2a]), iVar1 != 0)))) {
        FUN_00028738(param_1,piVar2,piVar2 + 2,1);
      }
    }
  }
  return;
}
