// 功能：功能未能确认；可见返回表达式 uVar1 | 4。
// 名称：FUN_0002fc28
// 地址：0x2fc28
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0002fc28(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  uVar1 = 0;
  if (*(int **)(iVar2 + 0x464) != (int *)0x0) {
    if (**(int **)(iVar2 + 0x464) == 1) {
      if (*(int *)(iVar2 + 0x488) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 2;
      }
      if (0 < *(int *)(iVar2 + 0x47c)) {
        uVar1 = 3;
      }
      if ((0 < *(int *)(iVar2 + 0x484)) || (*(int *)(param_1[1] + 0x48) == 0)) {
        return uVar1 | 4;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
