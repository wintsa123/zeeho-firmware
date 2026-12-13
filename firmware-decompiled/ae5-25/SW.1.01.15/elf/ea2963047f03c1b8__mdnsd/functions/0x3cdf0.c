// 功能：功能未能确认。
// 名称：FUN_0003cdf0
// 地址：0x3cdf0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cdf0(undefined4 param_1,int *param_2)

{
  *(char *)*param_2 = (char)((uint)param_1 >> 8);
  *(char *)(*param_2 + 1) = (char)param_1;
  *param_2 = *param_2 + 2;
  return;
}
