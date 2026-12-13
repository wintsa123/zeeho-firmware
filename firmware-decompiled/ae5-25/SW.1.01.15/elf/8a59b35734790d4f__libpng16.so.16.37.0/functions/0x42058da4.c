// 功能：功能未能确认；可见对 png_malloc 的调用。
// 名称：png_calloc
// 地址：0x42058da4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * png_calloc(undefined4 param_1,size_t param_2)

{
  void *__s;

  __s = (void *)png_malloc();
  if (__s != (void *)0x0) {
    memset(__s,0,param_2);
  }
  return __s;
}
