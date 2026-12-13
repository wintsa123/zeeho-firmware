// 功能：功能未能确认；检查条件 param_1 < 0x14d。
// 名称：av_pix_fmt_desc_get
// 地址：0x2a8b0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined1 * av_pix_fmt_desc_get(uint param_1)

{
  if (param_1 < 0x14d) {
    return av_pix_fmt_descriptors + param_1 * 0x14;
  }
  return (undefined1 *)0x0;
}
