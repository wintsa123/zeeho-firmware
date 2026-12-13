// 功能：功能未能确认。
// 名称：FUN_ram_02dcf71e
// 地址：0x2dcf71e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcf71e(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 4) < *(int *)(*param_2 + 4)) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(*param_2 + 4) < *(int *)(*param_1 + 4));
}
