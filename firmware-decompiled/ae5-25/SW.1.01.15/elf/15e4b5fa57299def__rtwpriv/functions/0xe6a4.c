// 功能：功能未能确认。
// 名称：FUN_0000e6a4
// 地址：0xe6a4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000e6a4(uint param_1)

{
  uint uVar1;

  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = param_1 + 0x1f;
  }
  return (uint)(&DAT_0003d7f8)[(int)uVar1 >> 5] >> (param_1 & 0x1f) & 1;
}
