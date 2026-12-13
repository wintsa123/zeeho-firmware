// 功能：功能未能确认。
// 名称：FUN_ram_02d814ea
// 地址：0x2d814ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d814ea(int param_1)

{
  int unaff_gp;

  *(bool *)(unaff_gp + -0x196b) = *(int *)(param_1 + 0xcc) == *(int *)(param_1 + 0xd4);
  return 0x2fdc00000000000;
}
