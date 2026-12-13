// 功能：功能未能确认；可见对 gcoBRUSH_CACHE_FlushBrush、gcoOS_DebugStatus2Name 的调用。
// 名称：gco2D_FlushBrush
// 地址：0x1bd3c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_FlushBrush(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gcoBRUSH_CACHE_FlushBrush(*(undefined4 *)(param_1 + 8));
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
