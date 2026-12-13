// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00013008
// 地址：0x13008
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013008(void *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x2c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x2c));
    }
    if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x30));
    }
    pvVar1 = *(void **)((int)param_1 + 0x34);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
