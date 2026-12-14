// 功能：实现 av_hash_freep：处理相关业务逻辑；调用 av_freep，根据条件分支处理。
// 名称：av_hash_freep
// 地址：0x217d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_freep(int *param_1)

{
  if (*param_1 != 0) {
    av_freep();
  }
  av_freep(param_1);
  return;
}
