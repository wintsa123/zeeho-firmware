// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：av_get_colorspace_name
// 地址：0x206a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_colorspace_name(uint param_1)

{
  if (param_1 < 9) {
    return *(undefined4 *)(&DAT_00057b80 + param_1 * 4);
  }
  return 0;
}
