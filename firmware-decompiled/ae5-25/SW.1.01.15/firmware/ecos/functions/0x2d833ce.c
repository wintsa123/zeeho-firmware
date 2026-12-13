// 功能：功能未能确认；可见返回表达式 iVar1 != iVar4。
// 名称：FUN_ram_02d833ce
// 地址：0x2d833ce
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d833ce(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar5 + 0x34);
  iVar1 = iVar4 - *(int *)(param_1 + 4);
  uVar2 = iVar1 * (uint)(iVar1 < iVar3) | iVar3 * (uint)(iVar3 <= iVar1);
  iVar1 = *(int *)(param_1 + 4) + uVar2;
  iVar3 = iVar3 - uVar2;
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(iVar5 + 0x34) = iVar3;
  if (iVar3 < 1) {
    *(code **)(iVar5 + 8) = FUN_ram_02d835d6;
    return false;
  }
  return iVar1 != iVar4;
}
