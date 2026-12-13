// 功能：功能未能确认；可见对 memset 的调用。
// 名称：png_create_info_struct
// 地址：0x42054f00
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * png_create_info_struct(int param_1)

{
  void *__s;

  __s = (void *)0x0;
  if ((param_1 != 0) && (__s = (void *)FUN_42058ca0(param_1,0x118), __s != (void *)0x0)) {
    memset(__s,0,0x118);
  }
  return __s;
}
