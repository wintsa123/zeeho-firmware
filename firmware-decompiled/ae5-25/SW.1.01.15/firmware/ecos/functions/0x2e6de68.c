// 功能：功能未能确认。
// 名称：FUN_ram_02e6de68
// 地址：0x2e6de68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6de68(int param_1)

{
  *(uint *)(&DAT_ram_9c0007d4 + (param_1 / 0x20) * 4) =
       *(uint *)(&DAT_ram_9c0007d4 + (param_1 / 0x20) * 4) & ~(1 << (param_1 % 0x20 & 0x1fU));
  return;
}
