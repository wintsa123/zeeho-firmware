// 功能：功能未能确认；可见写备份寄存器；调用 0x803d048；调用方含 0x803aaa0、0x8048ed4。
// 名称：FUN_08049092
// 地址：0x8049092
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049092(uint param_1)

{
  FUN_0803d048(0x13,param_1 & 0xffff);
  FUN_0803d048(0x14,param_1 >> 0x10);
  return;
}
