// 功能：返回表达式 *(int *)(param_1 + 0x164) + -1 的值。
// 名称：module_refcount
// 地址：0xc0452458
// 组件：Linux
// 反编译器：Ghidra 12.2

int module_refcount(int param_1)

{
  return *(int *)(param_1 + 0x164) + -1;
}
