// 功能：功能未能确认。
// 名称：gcoSURF_GetFormatInfo
// 地址：0x20da0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoSURF_GetFormatInfo(int param_1,int *param_2)

{
  DAT_00055534 = DAT_00055534 + 1;
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + 0x178;
  }
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
