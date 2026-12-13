// 功能：功能未能确认；检查 *param_2 与掩码 0x400 按位与的结果是否为零。
// 名称：FUN_000266a6
// 地址：0x266a6
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000266a6(int *param_1,uint *param_2)

{
  if ((*param_2 & 0x400) == 0) {
    param_1 = (int *)(param_2[2] + *param_1);
  }
  return param_1;
}
