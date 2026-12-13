// 功能：功能未能确认。
// 名称：gco2D_SetKernelSize
// 地址：0x1cdb4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetKernelSize(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = ~param_2 & 1;
  if (9 < param_2) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar2 = ~param_3 & 1;
    if (9 < param_3) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      DAT_00055520 = DAT_00055520 + 2;
      *(char *)(param_1 + 0x189c) = (char)param_2;
      *(char *)(param_1 + 0x189d) = (char)param_3;
      uVar1 = 0;
    }
    else {
      DAT_00055520 = DAT_00055520 + 2;
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  return uVar1;
}
