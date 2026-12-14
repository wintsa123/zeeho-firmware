// 功能：splice 的页段处理：把 skb 线性区或分片中的一段映射成 pipe buffer 描述（页、偏移、长度），处理跨页与用户页。
// 名称：__splice_segment.part.0
// 地址：0xc061d560
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__splice_segment_part_0
          (int param_1,int param_2,uint param_3,uint *param_4,uint *param_5,int *param_6,
          byte param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint __n;
  uint uVar7;
  uint uVar8;
  uint uStack_30;
  uint uStack_2c;

  uVar7 = *param_4;
  uStack_30 = (uint)param_7;
  if (uVar7 < param_3) {
    *param_4 = 0;
    __n = *param_5;
    uVar8 = uVar7 + param_2;
    param_3 = param_3 - uVar7;
    uStack_2c = (uint)&uStack_30 & 0xffffe000;
    do {
      iVar2 = param_6[2];
      if (param_3 <= __n) {
        __n = param_3;
      }
      if (iVar2 == 0x11) {
        return 1;
      }
      iVar5 = param_1;
      uVar7 = uVar8;
      if (uStack_30 != 0) {
        if ((*(uint *)(param_8 + 0xe8) & 0x402000) == 0x400000) {
          piVar3 = (int *)(*(int *)(uStack_2c + 0xc) + 0x440);
        }
        else {
          piVar3 = (int *)(param_8 + 0x18c);
        }
        iVar2 = sk_page_frag_refill(param_8,piVar3);
        if (iVar2 == 0) {
          return 1;
        }
        uVar7 = (uint)*(ushort *)((int)piVar3 + 6) - (uint)*(ushort *)(piVar3 + 1);
        if (uVar7 <= __n) {
          __n = uVar7;
        }
        mmiocpy((void *)((*piVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                        (uint)*(ushort *)(piVar3 + 1)),
                (void *)((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar8),__n);
        iVar5 = *piVar3;
        uVar7 = (uint)*(ushort *)(piVar3 + 1);
        *(ushort *)(piVar3 + 1) = *(ushort *)(piVar3 + 1) + (short)__n;
        if (iVar5 == 0) {
          return 1;
        }
        iVar2 = param_6[2];
      }
      if ((iVar2 == 0) || (*(int *)(*param_6 + (iVar2 + 0x3fffffff) * 4) != iVar5)) {
LAB_c061d5ca:
        if (*(int *)(iVar5 + 0x14) << 0x1f < 0) {
          iVar2 = *(int *)(iVar5 + 0x14) + -1;
        }
        else {
          iVar2 = iVar5;
        }
        piVar3 = (int *)(iVar2 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        *(int *)(*param_6 + param_6[2] * 4) = iVar5;
        *(uint *)(param_6[2] * 0xc + param_6[1] + 4) = __n;
        *(uint *)(param_6[1] + param_6[2] * 0xc) = uVar7;
        param_6[2] = param_6[2] + 1;
      }
      else {
        iVar4 = iVar2 * 0xc + -0xc;
        iVar2 = param_6[1] + iVar4;
        iVar6 = *(int *)(iVar2 + 4);
        if (*(int *)(param_6[1] + iVar4) + iVar6 != uVar7) goto LAB_c061d5ca;
        *(uint *)(iVar2 + 4) = iVar6 + __n;
      }
      param_3 = param_3 - __n;
      uVar8 = uVar8 + __n;
      __n = *param_5 - __n;
      *param_5 = __n;
    } while (__n != 0 && param_3 != 0);
  }
  else {
    *param_4 = uVar7 - param_3;
  }
  return 0;
}
