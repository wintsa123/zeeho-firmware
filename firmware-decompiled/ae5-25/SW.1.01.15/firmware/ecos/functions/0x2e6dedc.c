// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02e6dedc
// 地址：0x2e6dedc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dedc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = (param_1 / 0x20) * 4;
  uVar2 = 1 << (param_1 % 0x20 & 0x1fU);
  uVar3 = *(uint *)(&DAT_ram_9c000780 + iVar1);
  if (param_2 == 0) {
    uVar3 = uVar2 | uVar3;
  }
  else {
    uVar3 = uVar3 & ~uVar2;
  }
  *(uint *)(&DAT_ram_9c000780 + iVar1) = uVar3;
  uVar2 = *(uint *)(&DAT_ram_9c00079c + iVar1);
  if (param_3 == 0) {
    uVar2 = 1 << (param_1 % 0x20 & 0x1fU) | uVar2;
  }
  else {
    uVar2 = uVar2 & ~(1 << (param_1 % 0x20 & 0x1fU));
  }
  *(uint *)(&DAT_ram_9c00079c + iVar1) = uVar2;
  return;
}
