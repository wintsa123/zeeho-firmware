// 功能：功能未能确认。
// 名称：FUN_ram_02dbfeea
// 地址：0x2dbfeea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfeea(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x408) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x3e0);
    return 0;
  }
  *param_2 = 0;
  return 1;
}
