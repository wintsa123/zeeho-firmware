// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00010624
// 地址：0x10624
// 组件：pthres.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010624(void *param_1)

{
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x1c));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  free(param_1);
  return 0;
}
