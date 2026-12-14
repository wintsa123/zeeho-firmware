// 功能：实现 av_get_alt_sample_fmt：查询、读取或获取所需数据；操作全局量 DAT_0004556c、DAT_00045570，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：av_get_alt_sample_fmt
// 地址：0x2e648
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_get_alt_sample_fmt(uint param_1,int param_2)

{
  if (param_1 < 10) {
    if (*(int *)(&DAT_0004556c + param_1 * 0x14) != param_2) {
      return *(uint *)(&DAT_00045570 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}
