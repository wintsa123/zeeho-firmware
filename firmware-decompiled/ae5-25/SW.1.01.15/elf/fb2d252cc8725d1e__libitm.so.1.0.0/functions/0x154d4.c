// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000154d4
// 地址：0x154d4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000154d4(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != &DAT_00030144) {
    FUN_000154d4();
  }
  if ((undefined4 *)param_1[1] != &DAT_00030144) {
    FUN_000154d4();
  }
  free(param_1);
  return;
}
