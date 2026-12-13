// 功能：功能未能确认；可见对 __memzero、__bitmap_weight 的调用。
// 名称：bitmap_remap
// 地址：0xc0537c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_remap(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;

  if (param_1 != param_2) {
    uVar4 = param_5 + 0x1f >> 5;
    if (uVar4 != 0) {
      __memzero(param_1,uVar4 << 2,param_3,uVar4,param_4);
    }
    iVar1 = __bitmap_weight(param_4,param_5);
    uVar4 = _find_first_bit_le(param_2,param_5);
    if (uVar4 < param_5) {
      do {
        iVar2 = bitmap_pos_to_ord(param_3,uVar4,param_5);
        if (iVar1 == 0 || iVar2 < 0) {
          _set_bit(uVar4,param_1);
        }
        else {
          __aeabi_uidivmod(iVar2,iVar1);
          uVar3 = bitmap_ord_to_pos(param_4,extraout_r1,param_5);
          _set_bit(uVar3,param_1);
        }
        uVar4 = _find_next_bit_le(param_2,param_5,uVar4 + 1);
      } while (uVar4 < param_5);
    }
  }
  return;
}
