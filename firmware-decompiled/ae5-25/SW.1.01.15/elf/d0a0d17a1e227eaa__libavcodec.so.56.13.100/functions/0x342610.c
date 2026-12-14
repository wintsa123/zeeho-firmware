// 功能：实现 av_get_pcm_codec：查询、读取或获取所需数据；操作全局量 DAT_0056a450，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_get_pcm_codec
// 地址：0x342610
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_get_pcm_codec(uint param_1,uint param_2)

{
  if (9 < param_1) {
    return 0;
  }
  if (1 < param_2) {
    param_2 = 0;
  }
  return *(undefined4 *)(&DAT_0056a450 + (param_2 + param_1 * 2) * 4);
}
