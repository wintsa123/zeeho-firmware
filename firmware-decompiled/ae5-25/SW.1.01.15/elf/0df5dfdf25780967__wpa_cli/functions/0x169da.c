// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000169da
// 地址：0x169da
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000169da(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000169ae();
  free(param_1);
  return;
}
