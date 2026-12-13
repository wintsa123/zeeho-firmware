// 功能：将 param_2 + -0x10 写入 *param_1。
// 名称：FUN_0003043c
// 地址：0x3043c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003043c(int *param_1,int param_2)

{
  *param_1 = param_2 + -0x10;
  return;
}
