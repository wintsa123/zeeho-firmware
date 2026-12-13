// 功能：功能未能确认。
// 名称：FUN_0003cdb8
// 地址：0x3cdb8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cdb8(undefined4 param_1,int *param_2)

{
  *(char *)*param_2 = (char)((uint)param_1 >> 0x18);
  *(char *)(*param_2 + 1) = (char)((uint)param_1 >> 0x10);
  *(char *)(*param_2 + 2) = (char)((uint)param_1 >> 8);
  *(char *)(*param_2 + 3) = (char)param_1;
  *param_2 = *param_2 + 4;
  return;
}
