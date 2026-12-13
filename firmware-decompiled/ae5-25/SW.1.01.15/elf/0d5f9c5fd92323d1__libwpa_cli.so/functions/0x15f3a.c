// 功能：功能未能确认；可见调用方 wpa_cli_attach。
// 名称：FUN_00015f3a
// 地址：0x15f3a
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00015f3a(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_00015f00(param_1);
  }
  free(param_1);
  return;
}
