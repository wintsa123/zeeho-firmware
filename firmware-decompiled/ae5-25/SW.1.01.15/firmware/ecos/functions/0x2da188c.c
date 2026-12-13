// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02da188c
// 地址：0x2da188c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da188c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3c4) * -2 <= *(int *)(param_1 + 0x3cc)) {
      iVar2 = *(int *)(param_1 + 0x3cc) - *(int *)(param_1 + 0x3c4);
      iVar3 = *(int *)(param_1 + 0x3c0);
      iVar1 = *(int *)(param_1 + 0x3d0) - *(int *)(param_1 + 0x3c8);
      if (iVar1 < iVar3) {
        if (iVar1 <= -iVar3) {
          iVar2 = iVar2 + -1;
          iVar1 = iVar1 + iVar3;
        }
      }
      else {
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 - iVar3;
      }
      *(int *)(param_1 + 0x3cc) = iVar2;
      *(int *)(param_1 + 0x3d0) = iVar1;
    }
  }
  return;
}
