// 功能：功能未能确认；可见对 gcoHAL_Get2DEngine、gco2D_DisableAlphaBlend 的调用。
// 名称：gcoSURF_DisableAlphaBlend
// 地址：0x218c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_DisableAlphaBlend(void)

{
  int iVar1;
  undefined4 local_c;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoHAL_Get2DEngine(0,&local_c);
  if (-1 < iVar1) {
    iVar1 = gco2D_DisableAlphaBlend(local_c);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
