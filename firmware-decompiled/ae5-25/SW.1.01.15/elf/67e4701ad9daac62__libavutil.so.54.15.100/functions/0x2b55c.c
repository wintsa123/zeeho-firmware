// 功能：功能未能确认；检查条件 param_1 < 0x10。
// 名称：av_color_transfer_name
// 地址：0x2b55c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined * av_color_transfer_name(uint param_1)

{
  if (param_1 < 0x10) {
    return (&PTR_s_reserved_0005835c)[param_1];
  }
  return (undefined *)0x0;
}
