// 功能：功能未能确认；可见对 __memzero、_find_first_bit_le 的调用。
// 名称：bitmap_fold
// 地址：0xc0537bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_fold(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 extraout_r1;
  uint uVar1;

  if (param_1 == param_2) {
    return;
  }
  uVar1 = param_4 + 0x1f >> 5;
  if (uVar1 != 0) {
    __memzero(param_1,uVar1 << 2);
  }
  for (uVar1 = _find_first_bit_le(param_2,param_4); uVar1 < param_4;
      uVar1 = _find_next_bit_le(param_2,param_4,uVar1 + 1)) {
    __aeabi_uidivmod(uVar1,param_3);
    _set_bit(extraout_r1,param_1);
  }
  return;
}
