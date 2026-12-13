// 功能：功能未能确认；可见对 free 的调用。
// 名称：alpha_map_free
// 地址：0x11e2c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void alpha_map_free(undefined4 *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;

  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}
