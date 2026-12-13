// 功能：功能未能确认。
// 名称：FUN_ram_02e1d420
// 地址：0x2e1d420
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1d420(int param_1,undefined4 param_2)

{
  *(bool *)param_2 = *(char *)(*(int *)(param_1 + 0x29c) + 0x706) == '\0';
  return 0;
}
