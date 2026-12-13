// 功能：功能未能确认；可见对 __splice_segment_part_0、__skb_splice_bits 的调用。
// 名称：__skb_splice_bits
// 地址：0xc061d6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__skb_splice_bits(int param_1,undefined4 param_2,uint *param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;

  bVar1 = *(byte *)(param_1 + 0x62);
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      uVar4 = (uint)((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1);
    }
  }
  else {
    uVar4 = 1;
  }
  if ((*param_4 == 0) ||
     (iVar2 = __splice_segment_part_0
                        (_DAT_c08424f8 + (*(uint *)(param_1 + 0xa8) + 0x40000000 >> 0xc) * 0x20,
                         *(uint *)(param_1 + 0xa8) & 0xfff,
                         *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58),param_3,param_4,param_5
                         ,uVar4,param_6,param_2), iVar2 != 0)) {
LAB_c061d7e4:
    uVar6 = 1;
  }
  else {
    pbVar3 = *(byte **)(param_1 + 0xa0);
    if (*pbVar3 != 0) {
      iVar2 = 0;
      do {
        iVar7 = iVar2 + 1;
        if ((*param_4 == 0) ||
           (iVar2 = __splice_segment_part_0
                              (*(undefined4 *)(pbVar3 + iVar2 * 8 + 0x28),
                               *(undefined2 *)(pbVar3 + iVar2 * 8 + 0x2c),
                               *(undefined2 *)(pbVar3 + iVar2 * 8 + 0x2e),param_3,param_4,param_5,0,
                               param_6,param_2), iVar2 != 0)) goto LAB_c061d7e4;
        pbVar3 = *(byte **)(param_1 + 0xa0);
        iVar2 = iVar7;
      } while (iVar7 < (int)(uint)*pbVar3);
    }
    piVar5 = *(int **)(pbVar3 + 8);
    uVar6 = 0;
    if (piVar5 != (int *)0x0) {
      do {
        if (*param_3 < (uint)piVar5[0x15]) {
          iVar2 = __skb_splice_bits(piVar5,param_2,param_3,param_4,param_5,param_6);
          if (iVar2 != 0) goto LAB_c061d7e4;
        }
        else {
          *param_3 = *param_3 - piVar5[0x15];
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return uVar6;
}
