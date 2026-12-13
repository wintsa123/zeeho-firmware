// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：gco2D_GetPackSize
// 地址：0x1d870
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_GetPackSize(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = DAT_00055520 + 1;
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    if (param_1 == 1) {
      DAT_00055520 = iVar2;
      *param_2 = 0x10;
      *param_3 = 2;
    }
    else if (param_1 < 2) {
      DAT_00055520 = iVar2;
      *param_2 = 8;
      *param_3 = 4;
    }
    else {
      if (1 < param_1 - 2) {
        DAT_00055520 = DAT_00055520 + 2;
        return 0xfffffff3;
      }
      DAT_00055520 = iVar2;
      *param_2 = 0x20;
      *param_3 = 1;
    }
    uVar1 = 0;
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
