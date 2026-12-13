// 功能：功能未能确认；检查条件 param_1 < 0xb。
// 名称：av_color_space_name
// 地址：0x2b574
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined * av_color_space_name(uint param_1)

{
  if (param_1 < 0xb) {
    return (&PTR_DAT_0005839c)[param_1];
  }
  return (undefined *)0x0;
}
