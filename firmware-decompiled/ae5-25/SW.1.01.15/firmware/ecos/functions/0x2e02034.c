// 功能：功能未能确认。
// 名称：FUN_ram_02e02034
// 地址：0x2e02034
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02034(int param_1,undefined4 param_2)

{
  *(bool *)param_2 = *(char *)(param_1 + 0x234) != '\0';
  return 0;
}
