// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：FUN_0008e17e
// 地址：0x8e17e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e17e(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
