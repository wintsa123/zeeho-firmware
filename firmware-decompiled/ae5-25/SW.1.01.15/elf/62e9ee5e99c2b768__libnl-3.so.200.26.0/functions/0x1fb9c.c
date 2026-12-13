// 功能：功能未能确认。
// 名称：nl_has_capability
// 地址：0x1fb9c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_has_capability(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1;
  if (uVar1 < 0x1e) {
    return (int)(uint)(byte)(&DAT_00023560)[(int)uVar1 >> 3] >> (uVar1 & 7) & 1;
  }
  return 0;
}
