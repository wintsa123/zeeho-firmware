// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_0803b3dc
// 地址：0x803b3dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b3dc(uint param_1)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009a60) = 0;
  }
  return;
}
