// 功能：返回表达式 *(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x18) + 0x10) != 0 的值。
// 名称：proc_sys_delete
// 地址：0xc04ca388
// 组件：Linux
// 反编译器：Ghidra 12.2

bool proc_sys_delete(int param_1)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x18) + 0x10) != 0;
}
