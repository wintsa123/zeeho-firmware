// 功能：实现 png_calloc：处理相关业务逻辑；调用 png_malloc、memset，根据条件分支处理，返回处理结果。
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
