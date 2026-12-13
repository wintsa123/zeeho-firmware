// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：__bitmap_shift_right
// 地址：0xc053752c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bitmap_shift_right(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar9 = param_3 >> 5;
  uVar8 = 0xffffffff >> (-param_4 & 0x1fU);
  uVar10 = param_4 + 0x1fU >> 5;
  if (uVar9 < param_4 + 0x1fU >> 5) {
    uVar6 = param_3 & 0x1f;
    uVar11 = uVar10 - 1;
    puVar7 = (uint *)(param_1 + -4);
    puVar5 = (uint *)(param_2 + uVar9 * 4);
    uVar2 = uVar9;
joined_r0xc0537566:
    do {
      uVar1 = uVar2 + 1;
      if ((uVar6 == 0) || (uVar10 <= uVar1)) {
        uVar4 = *puVar5;
        uVar3 = 0;
        if (uVar2 == uVar11) goto LAB_c05375c4;
      }
      else {
        uVar3 = puVar5[1];
        if (uVar11 == uVar1) {
          uVar3 = uVar3 & uVar8;
        }
        uVar3 = uVar3 << (0x20 - uVar6 & 0xff);
        uVar4 = *puVar5;
        if (uVar2 != uVar11) {
          puVar7 = puVar7 + 1;
          *puVar7 = uVar4 >> uVar6 | uVar3;
          uVar2 = uVar1;
          puVar5 = puVar5 + 1;
          goto joined_r0xc0537566;
        }
LAB_c05375c4:
        uVar4 = uVar4 & uVar8;
      }
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar4 >> uVar6 | uVar3;
      uVar2 = uVar1;
    } while (uVar1 != uVar10);
  }
  if ((param_3 < 0x20) || (uVar9 == 0)) {
    return;
  }
  __memzero(param_1 + (uVar10 - uVar9) * 4,uVar9 << 2);
  return;
}
