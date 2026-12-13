// 功能：功能未能确认。
// 名称：FUN_00037078
// 地址：0x37078
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037078(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x1c) + 0x104) - *(int *)(*(int *)(param_1 + 0x1c) + 0x108);
}
