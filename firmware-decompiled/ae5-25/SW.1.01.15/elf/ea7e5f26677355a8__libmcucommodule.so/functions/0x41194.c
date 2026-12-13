// 功能：将 *param_1 + param_2 * 4 写入 *param_1。
// 名称：FUN_00041194
// 地址：0x41194
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00041194(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return;
}
