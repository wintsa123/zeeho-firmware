// 功能：功能未能确认；可见对 set_bh_page_part_0 的调用。
// 名称：block_is_partially_uptodate
// 地址：0xc04afa44
// 组件：Linux
// 反编译器：Ghidra 12.2

uint block_is_partially_uptodate(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;

  uVar1 = (*param_1 & 0xfff) >> 0xb;
  if ((int)(*param_1 << 0x14) < 0) {
    if ((~(*param_1 >> 0xb) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      set_bh_page_part_0(uVar1);
    }
    puVar7 = (uint *)param_1[7];
    uVar5 = 0x1000 - param_2;
    if (param_3 < uVar5) {
      uVar5 = param_3;
    }
    uVar5 = param_2 + uVar5;
    uVar6 = puVar7[6];
    if ((param_2 < uVar6) && (0x1000 - uVar6 < uVar5)) {
      return 0;
    }
    puVar2 = puVar7;
    uVar3 = 0;
    do {
      uVar4 = uVar3 + uVar6;
      bVar9 = param_2 <= uVar4;
      bVar8 = uVar4 == param_2;
      if (bVar9 && !bVar8) {
        bVar9 = uVar3 <= uVar5;
        bVar8 = uVar5 == uVar3;
      }
      if ((bVar9 && !bVar8) && (((*puVar2 & 1) == 0 || (uVar5 <= uVar4)))) {
        return *puVar2 & 1;
      }
      puVar2 = (uint *)puVar2[1];
      uVar3 = uVar4;
    } while (puVar7 != puVar2);
  }
  return uVar1;
}
