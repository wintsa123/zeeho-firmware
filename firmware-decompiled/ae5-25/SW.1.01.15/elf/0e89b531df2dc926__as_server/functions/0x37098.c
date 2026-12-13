// 功能：返回表达式 **(undefined4 **)(param_1 + 0x1c) 的值。
// 名称：FUN_00037098
// 地址：0x37098
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037098(int param_1)

{
  return **(undefined4 **)(param_1 + 0x1c);
}
