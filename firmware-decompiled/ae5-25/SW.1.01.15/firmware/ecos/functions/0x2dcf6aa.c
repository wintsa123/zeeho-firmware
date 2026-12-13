// 功能：功能未能确认。
// 名称：FUN_ram_02dcf6aa
// 地址：0x2dcf6aa
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcf6aa(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 0x14) < *(int *)(*param_2 + 0x14)) {
    return 1;
  }
  return -(uint)(*(int *)(*param_2 + 0x14) < *(int *)(*param_1 + 0x14));
}
