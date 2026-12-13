// 功能：功能未能确认；可见对 bitmap_find_next_zero_area_off、_find_next_bit_le 的调用。
// 名称：gen_pool_best_fit
// 地址：0xc0540574
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_pool_best_fit(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = bitmap_find_next_zero_area_off();
  uVar5 = param_2;
  if (uVar1 < param_2) {
    uVar4 = param_2 + 1;
    do {
      iVar2 = _find_next_bit_le(param_1,param_2,param_4 + uVar1);
      uVar3 = iVar2 - uVar1;
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
        uVar5 = uVar1;
        if (uVar3 == param_4) {
          return uVar1;
        }
      }
      uVar1 = bitmap_find_next_zero_area_off(param_1,param_2,iVar2 + 1,param_4,0,0);
    } while (uVar1 < param_2);
  }
  return uVar5;
}
