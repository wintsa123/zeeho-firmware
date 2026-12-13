// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_ram_02deb0e8
// 地址：0x2deb0e8
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02deb0e8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xc4);
  if (*piVar3 != 0) {
    iVar1 = piVar3[1] + *(int *)(param_1 + 0xaec);
    uVar2 = *(int *)(param_1 + 0xaec) + *(int *)(*(int *)(param_1 + 0x994) + 0x11c) * 4;
    *(int *)(param_1 + 0x4d4) = iVar1;
    *(uint *)(param_1 + 0xaec) = uVar2;
    if (iVar1 == 0) {
      return false;
    }
    return uVar2 <= (uint)piVar3[2];
  }
  if (param_2 != 2) {
    iVar1 = FUN_ram_02d1b476(0x4000);
    *(int *)(param_1 + 0x4d4) = iVar1;
    return iVar1 != 0;
  }
  uVar2 = *(int *)(*(int *)(param_1 + 0x994) + 0xb4) * 2;
  if ((uVar2 & 3) != 0) {
    uVar2 = uVar2 + (uVar2 & 3);
  }
  if (uVar2 == 0) {
    return true;
  }
  iVar1 = FUN_ram_02d1b476();
  *(int *)(param_1 + 0x4d4) = iVar1;
  return iVar1 != 0;
}
