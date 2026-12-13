// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x250) + -0x10) 的值。
// 名称：kthread_data
// 地址：0xc042ff34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_data(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x250) + -0x10);
}
