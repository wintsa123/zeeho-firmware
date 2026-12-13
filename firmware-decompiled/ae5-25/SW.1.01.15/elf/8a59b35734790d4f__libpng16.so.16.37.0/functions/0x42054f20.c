// 功能：功能未能确认；检查条件 param_2 < 0x118。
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
