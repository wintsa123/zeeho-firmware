// 功能：返回表达式 *(int *)*param_1 == 0xb 的值。
// 名称：FUN_000e5c1c
// 地址：0xe5c1c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e5c1c(undefined4 *param_1)

{
  return *(int *)*param_1 == 0xb;
}
