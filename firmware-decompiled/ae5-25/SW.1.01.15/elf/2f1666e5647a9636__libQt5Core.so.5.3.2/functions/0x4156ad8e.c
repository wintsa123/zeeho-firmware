// 功能：返回表达式 *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc)) 的值。
// 名称：FUN_4156ad8e
// 地址：0x4156ad8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_4156ad8e(int param_1,int param_2)

{
  return *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc));
}
