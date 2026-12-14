// 功能：实现 png_create_info_struct：初始化、分配或创建对象并建立所需关联；调用 FUN_0001828c、memset，根据条件分支处理，返回处理结果。
// 名称：png_create_info_struct
// 地址：0x14c9e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void * png_create_info_struct(int param_1)

{
  void *__s;

  __s = (void *)0x0;
  if ((param_1 != 0) && (__s = (void *)FUN_0001828c(param_1,0x10c), __s != (void *)0x0)) {
    memset(__s,0,0x10c);
  }
  return __s;
}
