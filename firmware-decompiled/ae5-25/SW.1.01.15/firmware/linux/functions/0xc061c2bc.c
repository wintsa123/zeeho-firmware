// 功能：将 skb 指定偏移和长度的数据映射到 scatter-gather 表，逐段填写线性区与各分片的页指针、偏移和长度。
// 名称：__skb_to_sgvec
// 地址：0xc061c2bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __skb_to_sgvec(int param_1,uint *param_2,int param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;

  iVar10 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  uVar7 = iVar10 - param_3;
  if (0x17 < param_5) {
    return -0x5a;
  }
  if ((int)uVar7 < 1) {
    iVar9 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xa8) + param_3;
    if ((int)param_4 <= (int)uVar7) {
      uVar7 = param_4;
    }
    uVar5 = _DAT_c08424f8 + (uVar6 + 0x40000000 >> 0xc) * 0x20;
    if ((_DAT_c08424f8 & 3) != 0) goto LAB_c061c3ae;
    param_4 = param_4 - uVar7;
    param_2[2] = uVar7;
    *param_2 = uVar5 | *param_2 & 3;
    param_2[1] = uVar6 & 0xfff;
    if (param_4 == 0) {
      return 1;
    }
    param_3 = param_3 + uVar7;
    iVar9 = 1;
  }
  pbVar3 = *(byte **)(param_1 + 0xa0);
  if (*pbVar3 != 0) {
    iVar12 = 0;
    iVar8 = iVar9;
    iVar4 = iVar10;
    while( true ) {
      if ((int)(param_3 + param_4) < iVar4) {
        warn_slowpath_null("net/core/skbuff.c",0xddf);
        pbVar3 = *(byte **)(param_1 + 0xa0);
      }
      iVar10 = (uint)*(ushort *)(pbVar3 + iVar12 * 8 + 0x2e) + iVar4;
      uVar7 = iVar10 - param_3;
      iVar9 = iVar8;
      if (0 < (int)uVar7) {
        if ((iVar8 != 0) && ((int)(param_2[(iVar8 + 0xfffffff) * 4] << 0x1e) < 0)) {
          return -0x5a;
        }
        uVar2 = *(ushort *)(pbVar3 + iVar12 * 8 + 0x2c);
        if ((int)param_4 <= (int)uVar7) {
          uVar7 = param_4;
        }
        if ((*(uint *)(pbVar3 + iVar12 * 8 + 0x28) & 3) != 0) goto LAB_c061c3ae;
        param_4 = param_4 - uVar7;
        iVar9 = iVar8 + 1;
        param_2[iVar8 * 4] = param_2[iVar8 * 4] & 3 | *(uint *)(pbVar3 + iVar12 * 8 + 0x28);
        param_2[iVar8 * 4 + 1] = (param_3 - iVar4) + (uint)uVar2;
        param_2[iVar8 * 4 + 2] = uVar7;
        if (param_4 == 0) {
          return iVar9;
        }
        pbVar3 = *(byte **)(param_1 + 0xa0);
        param_3 = param_3 + uVar7;
      }
      iVar12 = iVar12 + 1;
      if ((int)(uint)*pbVar3 <= iVar12) break;
      iVar8 = iVar9;
      iVar4 = iVar10;
    }
  }
  piVar11 = *(int **)(pbVar3 + 8);
  if (piVar11 != (int *)0x0) {
    while( true ) {
      if ((int)(param_4 + param_3) < iVar10) {
        warn_slowpath_null("net/core/skbuff.c",0xdf6);
      }
      iVar8 = piVar11[0x15];
      uVar7 = (iVar10 + iVar8) - param_3;
      if (0 < (int)uVar7) {
        if ((iVar9 != 0) && ((int)(param_2[iVar9 * 4 + -4] << 0x1e) < 0)) {
          return -0x5a;
        }
        if ((int)param_4 <= (int)uVar7) {
          uVar7 = param_4;
        }
        iVar4 = __skb_to_sgvec(piVar11,param_2 + iVar9 * 4,param_3 - iVar10,uVar7,param_5 + 1);
        if (iVar4 < 0) {
          return iVar4;
        }
        param_4 = param_4 - uVar7;
        iVar9 = iVar9 + iVar4;
        if (param_4 == 0) {
          return iVar9;
        }
        param_3 = param_3 + uVar7;
      }
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) break;
      iVar10 = iVar10 + iVar8;
    }
  }
  if (param_4 == 0) {
    return iVar9;
  }
LAB_c061c3ae:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc061c3ae);
  (*pcVar1)();
}
