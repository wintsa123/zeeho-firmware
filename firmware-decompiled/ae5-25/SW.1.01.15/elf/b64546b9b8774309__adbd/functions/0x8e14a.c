// 功能：读取并返回 param_1 偏移 0x34 处的字段。
// 名称：FUN_0008e14a
// 地址：0x8e14a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e14a(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}
