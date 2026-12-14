// 功能：实现 av_chroma_location_name：处理相关业务逻辑；操作全局量 DAT_000583c8，根据条件分支处理，返回处理结果。
// 名称：av_chroma_location_name
// 地址：0x2b58c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_chroma_location_name(uint param_1)

{
  if (param_1 < 7) {
    return *(undefined4 *)(&DAT_000583c8 + param_1 * 4);
  }
  return 0;
}
