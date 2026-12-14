// 功能：实现 alpha_map_free：清理、释放相关资源或注销对象；调用 free，包含循环遍历。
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
