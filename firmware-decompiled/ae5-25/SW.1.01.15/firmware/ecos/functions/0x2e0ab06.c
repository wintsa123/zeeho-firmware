// 功能：功能未能确认。
// 名称：FUN_ram_02e0ab06
// 地址：0x2e0ab06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0ab06(int param_1,undefined4 param_2)

{
  *(bool *)param_2 = *(char *)(param_1 + 0xc9) != '\0';
  return 0;
}
