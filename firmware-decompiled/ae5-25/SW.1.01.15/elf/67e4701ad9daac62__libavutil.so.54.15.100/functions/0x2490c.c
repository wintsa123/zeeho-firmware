// 功能：功能未能确认；可见对 av_malloc 的调用。
// 名称：av_mallocz
// 地址：0x2490c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_mallocz(size_t param_1)

{
  void *__s;

  __s = (void *)av_malloc();
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
