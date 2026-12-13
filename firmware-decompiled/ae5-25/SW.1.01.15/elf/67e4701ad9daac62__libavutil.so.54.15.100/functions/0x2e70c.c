// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：av_get_bytes_per_sample
// 地址：0x2e70c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_bytes_per_sample(uint param_1)

{
  if (param_1 < 10) {
    return *(int *)(&DAT_00045568 + param_1 * 0x14) >> 3;
  }
  return 0;
}
