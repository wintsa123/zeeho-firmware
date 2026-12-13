// 功能：功能未能确认；可见对 strlen、forced_memzero 的调用。
// 名称：str_clear_free
// 地址：0x1a650
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void str_clear_free(char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  forced_memzero(param_1,sVar1);
  free(param_1);
  return;
}
