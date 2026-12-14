// 功能：实现 dfb_pixelformat_for_depth：处理相关业务逻辑；操作全局量 DAT_000a6994，根据条件分支处理，返回处理结果。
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
