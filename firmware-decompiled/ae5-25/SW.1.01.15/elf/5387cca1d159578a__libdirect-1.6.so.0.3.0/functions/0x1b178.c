// 功能：功能未能确认；可见对 direct_free 的调用。
// 名称：FUN_0001b178
// 地址：0x1b178
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001b178(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (0 < param_2) {
    puVar2 = param_1;
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        direct_free((void *)*puVar2);
      }
      if ((void *)puVar2[10] != (void *)0x0) {
        direct_free((void *)puVar2[10]);
      }
      puVar1 = puVar2 + 0xc;
      puVar2 = puVar2 + 0xe;
      if ((void *)*puVar1 != (void *)0x0) {
        direct_free((void *)*puVar1);
      }
    } while (puVar2 != param_1 + param_2 * 0xe);
  }
  direct_free(param_1);
  return;
}
