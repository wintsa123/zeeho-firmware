// 功能：功能未能确认。
// 名称：FUN_ram_02e409b2
// 地址：0x2e409b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e409b2(undefined4 param_1)

{
  int unaff_gp;

  *(bool *)param_1 = (*(byte *)(unaff_gp + 0xf0f) & 0xfd) == 1;
  return 0;
}
