// 功能：功能未能确认；检查条件 param_1 < 0x14d。
// 名称：av_get_pix_fmt_name
// 地址：0x2a644
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_pix_fmt_name(uint param_1)

{
  if (param_1 < 0x14d) {
    return *(undefined4 *)(av_pix_fmt_descriptors + param_1 * 0x14);
  }
  return 0;
}
