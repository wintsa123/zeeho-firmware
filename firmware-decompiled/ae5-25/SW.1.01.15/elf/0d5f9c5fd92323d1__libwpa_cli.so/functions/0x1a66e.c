// 功能：功能未能确认；可见对 forced_memzero 的调用。
// 名称：bin_clear_free
// 地址：0x1a66e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void bin_clear_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  forced_memzero();
  free(param_1);
  return;
}
