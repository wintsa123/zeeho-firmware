// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：av_sample_fmt_is_planar
// 地址：0x2e728
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_sample_fmt_is_planar(uint param_1)

{
  if (param_1 < 10) {
    return *(undefined4 *)(&DAT_0004556c + param_1 * 0x14);
  }
  return 0;
}
