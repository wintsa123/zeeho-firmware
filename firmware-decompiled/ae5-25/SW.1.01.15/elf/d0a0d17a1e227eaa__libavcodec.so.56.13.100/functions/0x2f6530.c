// 功能：实现 av_resample_close：清理、释放相关资源或注销对象；调用 av_freep，读写参数对象字段。
// 名称：av_resample_close
// 地址：0x2f6530
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_resample_close(int param_1)

{
  int local_c [2];

  local_c[0] = param_1;
  av_freep(param_1 + 4);
  av_freep(local_c);
  return;
}
