// 功能：功能未能确认；可见对 av_malloc、av_buffer_create 的调用。
// 名称：av_buffer_alloc
// 地址：0x1b6c8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_buffer_alloc(undefined4 param_1)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = 0;
  local_1c[0] = av_malloc();
  iVar1 = 0;
  if (local_1c[0] != 0) {
    iVar1 = av_buffer_create(local_1c[0],param_1,av_buffer_default_free + 1,0,0);
    if (iVar1 == 0) {
      av_freep(local_1c);
      return 0;
    }
  }
  return iVar1;
}
