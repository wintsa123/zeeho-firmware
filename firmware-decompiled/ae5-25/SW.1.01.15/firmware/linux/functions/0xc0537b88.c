// 功能：功能未能确认；可见对 __memzero、_find_first_bit_le 的调用。
// 名称：bitmap_onto
// 地址：0xc0537b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_onto(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == param_2) {
    return;
  }
  uVar1 = param_4 + 0x1f >> 5;
  if (uVar1 != 0) {
    __memzero(param_1,uVar1 << 2);
  }
  uVar1 = _find_first_bit_le(param_3,param_4);
  if (uVar1 < param_4) {
    uVar3 = 0;
    do {
      uVar2 = uVar3 & 0x1f;
      uVar4 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
      if (param_4 < uVar1) {
        uVar4 = uVar3;
      }
      uVar3 = uVar3 + 1;
      if ((int)((*(uint *)(param_2 + ((int)uVar4 >> 5) * 4) >> uVar2) << 0x1f) < 0) {
        _set_bit(uVar1,param_1);
      }
      uVar1 = _find_next_bit_le(param_3,param_4,uVar1 + 1);
    } while (uVar1 < param_4);
  }
  return;
}
