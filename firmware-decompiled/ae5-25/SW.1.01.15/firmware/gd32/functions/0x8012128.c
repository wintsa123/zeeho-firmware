// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：FUN_08012128
// 地址：0x8012128
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012128(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
