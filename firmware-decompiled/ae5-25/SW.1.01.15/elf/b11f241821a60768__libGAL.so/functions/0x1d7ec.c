// 功能：功能未能确认；可见对 gco2D_EnableAlphaBlendAdvanced、gcoOS_DebugStatus2Name 的调用。
// 名称：gco2D_SetPorterDuffBlending
// 地址：0x1d7ec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetPorterDuffBlending(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 0xc) {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gco2D_EnableAlphaBlendAdvanced
                      (param_1,0,0,0,0,*(undefined4 *)(&DAT_00038130 + param_2 * 4),
                       *(undefined4 *)(&DAT_00038100 + param_2 * 4));
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  else {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  return uVar1;
}
