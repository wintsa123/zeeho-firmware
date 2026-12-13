// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：direct_tree_destroy
// 地址：0x1e674
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_tree_destroy(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 != (void *)0x0) {
      direct_free((void *)*puVar1);
    }
  } while (puVar1 != param_1 + 0x80);
  FUN_0001e534(param_1,*param_1);
  direct_free(param_1);
  return;
}
