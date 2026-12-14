// 功能：实现 png_info_init_3：初始化、分配或创建对象并建立所需关联；调用 free、FUN_42058ca0、memset，根据条件分支处理，读写参数对象字段。
// 名称：png_info_init_3
// 地址：0x42054f20
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_info_init_3(int *param_1,uint param_2)

{
  void *__ptr;

  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (param_2 < 0x118) {
    *param_1 = 0;
    free(__ptr);
    __ptr = (void *)FUN_42058ca0(0,0x118);
    if (__ptr == (void *)0x0) {
      return;
    }
    *param_1 = (int)__ptr;
  }
  memset(__ptr,0,0x118);
  return;
}
