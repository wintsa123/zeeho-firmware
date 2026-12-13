// 功能：功能未能确认；可见对 av_buffer_unref、av_freep 的调用。
// 名称：FUN_00047ccc
// 地址：0x47ccc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00047ccc(int param_1)

{
  int local_c [2];

  local_c[0] = param_1;
  av_buffer_unref();
  av_freep(local_c[0] + 8);
  av_freep(local_c);
  return;
}
