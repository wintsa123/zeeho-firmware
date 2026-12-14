// 功能：尝试把 skb 合并进已有 head：条件满足时把分片迁移到 head 的 frag 列表并合并线性尾部数据，返回合并是否成功。
// 名称：skb_try_coalesce
// 地址：0xc061d008
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte skb_try_coalesce(int param_1,int param_2,undefined1 *param_3,int *param_4)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  iVar10 = *(int *)(param_2 + 0x54);
  bVar4 = 0;
  *param_3 = 0;
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1f)) ||
     ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) == 1)) {
    if (*(int *)(param_1 + 0x58) == 0) {
      if (iVar10 <= *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) goto LAB_c061d03a;
    }
    else if (iVar10 < 1) {
LAB_c061d03a:
      if (iVar10 != 0) {
        uVar5 = skb_put(param_1,iVar10);
        iVar10 = skb_copy_bits(param_2,0,uVar5,iVar10);
        if (iVar10 != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc061d076);
          (*pcVar1)();
        }
      }
      *param_4 = 0;
      return 1;
    }
    pbVar9 = *(byte **)(param_1 + 0xa0);
    if (*(int *)(pbVar9 + 8) != 0) {
      return 0;
    }
    pbVar6 = *(byte **)(param_2 + 0xa0);
    bVar4 = 0;
    if (*(int *)(pbVar6 + 8) == 0) {
      iVar12 = *(int *)(param_2 + 0x54);
      iVar14 = *(int *)(param_2 + 0x58);
      if (iVar14 == iVar12) {
        if (0x11 < (uint)*pbVar9 + (uint)*pbVar6) {
          return 0;
        }
        iVar11 = (*(int *)(param_2 + 0xac) + -0x180) - ((int)pbVar6 - *(int *)(param_2 + 0xa4));
      }
      else {
        bVar4 = *pbVar9;
        uVar15 = (uint)bVar4;
        if (0x10 < *pbVar6 + uVar15) {
          return 0;
        }
        bVar2 = *(byte *)(param_2 + 0x62);
        if ((bVar2 & 0x20) == 0) {
          return bVar2 & 0x20;
        }
        if (((bVar2 & 1) != 0) && ((*(uint *)(pbVar6 + 0x20) & 0xffff) != 1)) {
          return 0;
        }
        iVar11 = *(int *)(param_2 + 0xac) + -0xc0;
        iVar7 = _DAT_c08424f8 + (*(int *)(param_2 + 0xa4) + 0x40000000U >> 0xc) * 0x20;
        if ((*(uint *)(iVar7 + 0x14) & 1) != 0) {
          iVar7 = *(uint *)(iVar7 + 0x14) - 1;
        }
        iVar13 = iVar7 - _DAT_c08424f8;
        uVar5 = *(undefined4 *)(param_2 + 0xa8);
        *(int *)(pbVar9 + uVar15 * 8 + 0x28) = iVar7;
        *(short *)(pbVar9 + uVar15 * 8 + 0x2e) = (short)iVar12 - (short)iVar14;
        *(short *)(pbVar9 + uVar15 * 8 + 0x2c) = (short)uVar5 + (short)(iVar13 >> 5) * -0x1000;
        if (*(int *)(iVar7 + 0x14) << 0x1f < 0) {
          iVar7 = *(int *)(iVar7 + 0x14) + -1;
        }
        if (*(int *)(iVar7 + 8) == -1) {
          *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
        }
        **(char **)(param_1 + 0xa0) = bVar4 + 1;
        *param_3 = 1;
      }
      if ((iVar11 < iVar10) && (DAT_c083480d == '\0')) {
        DAT_c083480d = '\x01';
        warn_slowpath_null("net/core/skbuff.c",0x112e,1,&DAT_c083480d,param_4);
      }
      mmiocpy(*(byte **)(param_1 + 0xa0) + (uint)**(byte **)(param_1 + 0xa0) * 8 + 0x28,
              *(byte **)(param_2 + 0xa0) + 0x28,(uint)**(byte **)(param_2 + 0xa0) << 3);
      **(char **)(param_1 + 0xa0) = **(char **)(param_2 + 0xa0) + **(char **)(param_1 + 0xa0);
      pbVar9 = *(byte **)(param_2 + 0xa0);
      if (((*(byte *)(param_2 + 0x62) & 1) == 0) || ((*(uint *)(pbVar9 + 0x20) & 0xffff) == 1)) {
        *pbVar9 = 0;
        pbVar9 = *(byte **)(param_2 + 0xa0);
      }
      iVar12 = 0;
      if (*pbVar9 != 0) {
        do {
          iVar14 = *(int *)(pbVar9 + (iVar12 + 5) * 8);
          if (*(int *)(iVar14 + 0x14) << 0x1f < 0) {
            iVar14 = *(int *)(iVar14 + 0x14) + -1;
          }
          piVar8 = (int *)(iVar14 + 0x10);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar3 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar3);
          *piVar8 = *piVar8 + 1;
          pbVar9 = *(byte **)(param_2 + 0xa0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)(uint)*pbVar9);
      }
      bVar4 = 1;
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + iVar11;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar10;
      *(int *)(param_1 + 0x58) = iVar10 + *(int *)(param_1 + 0x58);
      *param_4 = iVar11;
    }
  }
  return bVar4;
}
