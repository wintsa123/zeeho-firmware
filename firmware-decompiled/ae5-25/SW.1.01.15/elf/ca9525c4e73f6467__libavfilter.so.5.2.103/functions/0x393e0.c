// 功能：功能未能确认。
// 名称：av_filter_next
// 地址：0x393e0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * av_filter_next(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return &DAT_000b891c;
  }
  return (undefined4 *)(*param_1 + 0x2c);
}
