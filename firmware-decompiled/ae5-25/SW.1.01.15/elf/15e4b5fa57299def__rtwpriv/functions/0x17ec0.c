// 功能：功能未能确认。
// 名称：FUN_00017ec0
// 地址：0x17ec0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00017ec0(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 ^ param_1 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  return uVar1 ^ uVar1 >> 0x10;
}
