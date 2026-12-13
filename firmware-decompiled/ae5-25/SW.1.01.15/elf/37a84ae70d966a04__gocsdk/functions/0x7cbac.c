// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007cbac
// 地址：0x7cbac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007cbac(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
