// 功能：功能未能确认；可见对 _find_first_bit_le、_find_next_bit_le 的调用。
// 名称：bitmap_ord_to_pos
// 地址：0xc0537c60
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_ord_to_pos(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = _find_first_bit_le(param_1,param_3);
  if (param_2 != 0 && uVar1 < param_3) {
    do {
      param_2 = param_2 + -1;
      uVar1 = _find_next_bit_le(param_1,param_3,uVar1 + 1);
    } while ((param_2 == 0 || uVar1 <= param_3) && (param_2 != 0 && param_3 != uVar1));
  }
  return;
}
