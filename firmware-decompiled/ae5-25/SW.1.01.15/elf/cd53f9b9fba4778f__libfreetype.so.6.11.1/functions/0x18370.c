// 功能：功能未能确认；可见调用方 FT_Vector_Rotate。
// 名称：FUN_00018370
// 地址：0x18370
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00018370(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  uVar2 = uVar4 & 0xffff;
  uVar4 = uVar4 >> 0x10;
  uVar3 = uVar2 * 0xdbd9 + uVar4 * 0x5b16;
  uVar5 = uVar2 * 0x5b16 >> 0x10;
  uVar2 = uVar3;
  if (uVar3 < uVar5) {
    uVar2 = uVar5;
  }
  iVar1 = uVar4 * 0xdbd9 + (uVar3 + uVar5 >> 0x10);
  if (uVar3 + uVar5 < uVar2) {
    iVar1 = iVar1 + 0x10000;
  }
  if ((int)param_1 < 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
