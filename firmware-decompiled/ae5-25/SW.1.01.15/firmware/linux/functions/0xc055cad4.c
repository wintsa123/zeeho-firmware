// 功能：功能未能确认；可见对 __memzero、_find_first_bit_le 的调用。
// 名称：do_compute_shiftstate
// 地址：0xc055cad4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_compute_shiftstate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  _DAT_c0848490 = 0;
  __memzero(&DAT_c0848494,9,param_3,0,param_4);
  for (uVar1 = _find_first_bit_le(0xc08484a0,0x100); uVar1 < 0x100;
      uVar1 = _find_next_bit_le(0xc08484a0,0x100,uVar1 + 1)) {
    uVar2 = (*(ushort *)(&DAT_c0820990 + uVar1 * 2) ^ 0xf000) >> 8;
    uVar3 = (uint)(byte)*(ushort *)(&DAT_c0820990 + uVar1 * 2);
    uVar4 = 1 << uVar3;
    if (uVar2 == 7 || uVar2 == 0xc) {
      if (uVar3 == 8) {
        uVar4 = 1;
        uVar3 = 0;
      }
      _DAT_c0848490 = _DAT_c0848490 | uVar4;
      (&DAT_c0848494)[uVar3] = (&DAT_c0848494)[uVar3] + '\x01';
    }
  }
  return;
}
