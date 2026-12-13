// 功能：功能未能确认；可见对 config_free 的调用。
// 名称：config_free
// 地址：0x42185310
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void config_free(void *param_1)

{
  int *piVar1;

  piVar1 = *(int **)((int)param_1 + 4);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    config_free();
  }
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xc));
  }
  if (*(void **)((int)param_1 + 0x10) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x10));
  }
  free(param_1);
  return;
}
