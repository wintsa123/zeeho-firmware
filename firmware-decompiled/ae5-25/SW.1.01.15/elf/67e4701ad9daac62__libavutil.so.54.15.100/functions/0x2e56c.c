// 功能：实现 av_get_sample_fmt_name：查询、读取或获取所需数据；操作全局量 DAT_00045560，根据条件分支处理，返回处理结果。
// 名称：av_get_sample_fmt_name
// 地址：0x2e56c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined * av_get_sample_fmt_name(uint param_1)

{
  if (param_1 < 10) {
    return &DAT_00045560 + param_1 * 0x14;
  }
  return (undefined *)0x0;
}
