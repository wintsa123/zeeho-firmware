// 功能：功能未能确认；可见对 snprintf、av_get_bits_per_pixel 的调用。
// 名称：av_get_pix_fmt_string
// 地址：0x2a854
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_pix_fmt_string(char *param_1,size_t param_2,int param_3)

{
  byte bVar1;
  int param5;
  char *param3;

  if (param_3 < 0) {
    snprintf(param_1,param_2,"name nb_components nb_bits");
    return param_1;
  }
  param3 = *(char **)(av_pix_fmt_descriptors + param_3 * 0x14);
  bVar1 = av_pix_fmt_descriptors[param_3 * 0x14 + 4];
  param5 = av_get_bits_per_pixel();
  snprintf(param_1,param_2,"%-11s %7d %10d",param3,(uint)bVar1,param5);
  return param_1;
}
