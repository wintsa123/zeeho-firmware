// 功能：功能未能确认。
// 名称：FUN_ram_02e46b16
// 地址：0x2e46b16
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e46b16(byte *param_1)

{
  return (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
         (uint)param_1[2] << 8;
}
