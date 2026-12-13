// 功能：功能未能确认；可见对 av_buffer_alloc 的调用。
// 名称：av_buffer_allocz
// 地址：0x1b70c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_buffer_allocz(size_t param_1)

{
  int iVar1;

  iVar1 = av_buffer_alloc();
  if (iVar1 != 0) {
    memset(*(void **)(iVar1 + 4),0,param_1);
  }
  return iVar1;
}
