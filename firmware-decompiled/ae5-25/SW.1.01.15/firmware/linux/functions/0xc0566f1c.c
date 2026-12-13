// 功能：读取并返回 param_1 偏移 0xf8 处的字段。
// 名称：sunplus_uart_ops_type
// 地址：0xc0566f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sunplus_uart_ops_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}
