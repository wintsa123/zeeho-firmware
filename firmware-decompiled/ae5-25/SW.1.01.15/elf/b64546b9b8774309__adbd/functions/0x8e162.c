// 功能：将 param_2 写入 param_1 偏移 0x38 处的字段。
// 名称：FUN_0008e162
// 地址：0x8e162
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e162(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}
