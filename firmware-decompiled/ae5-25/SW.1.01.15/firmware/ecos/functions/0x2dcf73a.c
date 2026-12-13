// 功能：功能未能确认。
// 名称：FUN_ram_02dcf73a
// 地址：0x2dcf73a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dcf73a(int *param_1,int *param_2)

{
  if (*(int *)(*param_1 + 4) < *(int *)(*param_2 + 4)) {
    return 1;
  }
  return -(uint)(*(int *)(*param_2 + 4) < *(int *)(*param_1 + 4));
}
