// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_ram_02d10cf4
// 地址：0x2d10cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10cf4(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = param_2;
  if (param_3 != 0) {
    uVar1 = 0x20 - param_3;
    if ((int)uVar1 < 1) {
      iVar2 = param_2 >> 0x1f;
      param_1 = param_2 >> (-uVar1 & 0x1f);
    }
    else {
      iVar2 = param_2 >> (param_3 & 0x1f);
      param_1 = param_2 << (uVar1 & 0x1f) | param_1 >> (param_3 & 0x1f);
    }
  }
  return CONCAT44(iVar2,param_1);
}
