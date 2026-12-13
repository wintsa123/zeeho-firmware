// 功能：功能未能确认。
// 名称：dfb_pixelformat_for_depth
// 地址：0x76514
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_pixelformat_for_depth(int param_1)

{
  if (param_1 - 2U < 0x1f) {
    return *(undefined4 *)(&DAT_000a6994 + (param_1 - 2U) * 4);
  }
  return 0;
}
