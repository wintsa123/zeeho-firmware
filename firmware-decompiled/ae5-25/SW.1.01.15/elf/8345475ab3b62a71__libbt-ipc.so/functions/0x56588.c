// 功能：返回表达式 *(uint *)(param_1 + 0xc) < 2 的值。
// 名称：hci_is_le_connection
// 地址：0x56588
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hci_is_le_connection(int param_1)

{
  return *(uint *)(param_1 + 0xc) < 2;
}
