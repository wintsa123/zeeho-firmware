// 功能：实现 png_destroy_info_struct：清理、释放相关资源或注销对象；调用 png_free_data、memset、png_free，根据条件分支处理，读写参数对象字段。
// 名称：png_destroy_info_struct
// 地址：0x15010
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_destroy_info_struct(int param_1,undefined4 *param_2)

{
  void *__s;

  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (__s = (void *)*param_2, __s == (void *)0x0)) {
    return;
  }
  *param_2 = 0;
  png_free_data(param_1,__s,0x7fff,0xffffffff);
  memset(__s,0,0x10c);
  png_free(param_1,__s);
  return;
}
