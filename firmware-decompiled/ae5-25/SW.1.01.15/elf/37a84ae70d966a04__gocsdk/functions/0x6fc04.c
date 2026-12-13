// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006fc04
// 地址：0x6fc04
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006fc04(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  free(*(void **)(param_1 + -4));
  return;
}
