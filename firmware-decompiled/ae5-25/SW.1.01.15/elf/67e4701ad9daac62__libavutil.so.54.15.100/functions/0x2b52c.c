// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：av_color_range_name
// 地址：0x2b52c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined * av_color_range_name(uint param_1)

{
  if (param_1 < 3) {
    return (&PTR_s_unknown_00058328)[param_1];
  }
  return (undefined *)0x0;
}
