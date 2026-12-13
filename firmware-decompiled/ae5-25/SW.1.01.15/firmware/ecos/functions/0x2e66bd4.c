// 功能：功能未能确认。
// 名称：FUN_ram_02e66bd4
// 地址：0x2e66bd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66bd4(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = param_2;
  return 0;
}
