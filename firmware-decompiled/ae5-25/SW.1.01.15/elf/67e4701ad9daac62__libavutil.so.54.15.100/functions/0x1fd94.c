// 功能：实现 av_fifo_free：清理、释放相关资源或注销对象；调用 av_freep、av_free，根据条件分支处理。
// 名称：av_fifo_free
// 地址：0x1fd94
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fifo_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  av_freep();
  av_free(param_1);
  return;
}
