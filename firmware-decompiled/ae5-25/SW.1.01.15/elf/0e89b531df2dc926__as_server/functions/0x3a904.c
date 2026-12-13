// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003a904
// 地址：0x3a904
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003a904(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
