// 功能：功能未能确认。
// 名称：FUN_ram_02dcf6c8
// 地址：0x2dcf6c8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcf6c8(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 0x18) < *(int *)(*param_2 + 0x18)) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(*param_2 + 0x18) < *(int *)(*param_1 + 0x18));
}
