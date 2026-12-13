// 功能：功能未能确认；可见对 _find_next_zero_bit_le、_find_next_bit_le 的调用。
// 名称：bitmap_find_next_zero_area_off
// 地址：0xc05376dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bitmap_find_next_zero_area_off
               (undefined4 param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  do {
    iVar2 = _find_next_zero_bit_le(param_1,param_2,param_3);
    uVar3 = (iVar2 + param_6 + param_5 & ~param_5) - param_6;
    uVar4 = uVar3 + param_4;
    if (param_2 < uVar4) {
      return uVar4;
    }
    uVar1 = _find_next_bit_le(param_1,uVar4,uVar3);
    param_3 = uVar1 + 1;
  } while (uVar1 < uVar4);
  return uVar3;
}
