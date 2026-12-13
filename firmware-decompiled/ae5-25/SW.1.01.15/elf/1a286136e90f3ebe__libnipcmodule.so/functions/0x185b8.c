// 功能：将 *param_1 + param_2 写入 *param_1。
// 名称：FUN_000185b8
// 地址：0x185b8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void FUN_000185b8(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2;
  return;
}
