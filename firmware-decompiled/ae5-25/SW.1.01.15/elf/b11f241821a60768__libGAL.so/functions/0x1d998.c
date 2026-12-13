// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2e0 处的操作。
// 名称：gco2D_SetBitBlitMirror
// 地址：0x1d998
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetBitBlitMirror(int param_1,undefined4 param_2,undefined4 param_3)

{
  param_1 = param_1 + *(int *)(param_1 + 0x20) * 0x2c0;
  *(undefined4 *)(param_1 + 0x2e0) = param_2;
  *(undefined4 *)(param_1 + 0x2e4) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
