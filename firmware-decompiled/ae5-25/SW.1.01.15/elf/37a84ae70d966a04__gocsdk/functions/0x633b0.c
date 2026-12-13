// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000633b0
// 地址：0x633b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000633b0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  FUN_0006b69c(param_1[3]);
  free(param_1);
  return;
}
