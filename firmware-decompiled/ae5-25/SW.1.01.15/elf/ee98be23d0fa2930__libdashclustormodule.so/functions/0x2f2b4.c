// 功能：返回表达式 *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc)) 的值。
// 名称：FUN_0002f2b4
// 地址：0x2f2b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

undefined2 FUN_0002f2b4(int param_1,int param_2)

{
  return *(undefined2 *)(param_1 + param_2 * 2 + *(int *)(param_1 + 0xc));
}
