// 功能：功能未能确认；可见对 csum_partial_copy_nocheck、warn_slowpath_null 的调用。
// 名称：skb_copy_and_csum_bits
// 地址：0xc061c884
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint skb_copy_and_csum_bits(char *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 auStack_38 [2];
  char *pcStack_30;
  uint uStack_2c;

  uVar5 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  uVar4 = uVar5 - param_2;
  pcStack_30 = param_1;
  if ((int)uVar4 < 1) {
    uVar4 = 0;
  }
  else {
    if ((int)param_4 <= (int)uVar4) {
      uVar4 = param_4;
    }
    param_5 = csum_partial_copy_nocheck(*(int *)(param_1 + 0xa8) + param_2,param_3,uVar4,param_5);
    param_4 = param_4 - uVar4;
    if (param_4 == 0) {
      return param_5;
    }
    param_2 = param_2 + uVar4;
    param_3 = param_3 + uVar4;
  }
  pbVar3 = *(byte **)(pcStack_30 + 0xa0);
  if (*pbVar3 != 0) {
    uVar9 = (uint)auStack_38 & 0xffffe000;
    iVar7 = 0;
    uVar2 = uVar5;
    do {
      while( true ) {
        if ((int)(param_4 + param_2) < (int)uVar2) {
          warn_slowpath_null("net/core/skbuff.c",0x8a1);
          pbVar3 = *(byte **)(pcStack_30 + 0xa0);
        }
        uVar5 = uVar2 + *(ushort *)(pbVar3 + iVar7 * 8 + 0x2e);
        uVar6 = uVar5 - param_2;
        if ((int)uVar6 < 1) break;
        iVar10 = *(int *)(pbVar3 + iVar7 * 8 + 0x28);
        if ((int)param_4 <= (int)uVar6) {
          uVar6 = param_4;
        }
        *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + 1;
        uVar2 = csum_partial_copy_nocheck
                          ((*(ushort *)(pbVar3 + iVar7 * 8 + 0x2c) - uVar2) + param_2 +
                           (iVar10 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,param_3,uVar6,0);
        *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar9 + 0xc) + 0x468) < 0) {
          uStack_2c = uVar2;
          warn_slowpath_null("include/linux/uaccess.h",0x12);
          uVar2 = uStack_2c;
        }
        if ((uVar4 & 1) != 0) {
          uVar2 = uVar2 >> 8 | uVar2 << 0x18;
        }
        param_4 = param_4 - uVar6;
        param_5 = uVar2 + param_5 + (uint)CARRY4(uVar2,param_5);
        if (param_4 == 0) {
          return param_5;
        }
        iVar7 = iVar7 + 1;
        param_2 = param_2 + uVar6;
        param_3 = param_3 + uVar6;
        uVar4 = uVar4 + uVar6;
        pbVar3 = *(byte **)(pcStack_30 + 0xa0);
        uVar2 = uVar5;
        if ((int)(uint)*pbVar3 <= iVar7) goto LAB_c061c98a;
      }
      iVar7 = iVar7 + 1;
      uVar2 = uVar5;
    } while (iVar7 < (int)(uint)*pbVar3);
  }
LAB_c061c98a:
  piVar8 = *(int **)(pbVar3 + 8);
  if (piVar8 != (int *)0x0) {
    pcStack_30 = "net/core/skbuff.c";
    do {
      uVar2 = uVar5;
      if ((int)(param_2 + param_4) < (int)uVar5) {
        uStack_2c = uVar5;
        warn_slowpath_null(pcStack_30,0x8bf);
        uVar2 = uStack_2c;
      }
      uVar5 = uVar2 + piVar8[0x15];
      uVar9 = uVar5 - param_2;
      if ((int)uVar9 < 1) {
        piVar8 = (int *)*piVar8;
      }
      else {
        if ((int)param_4 <= (int)uVar9) {
          uVar9 = param_4;
        }
        auStack_38[0] = 0;
        uVar2 = skb_copy_and_csum_bits(piVar8,param_2 - uVar2,param_3,uVar9);
        if ((uVar4 & 1) != 0) {
          uVar2 = uVar2 >> 8 | uVar2 << 0x18;
        }
        param_4 = param_4 - uVar9;
        param_5 = (uint)CARRY4(param_5,uVar2) + param_5 + uVar2;
        if (param_4 == 0) {
          return param_5;
        }
        piVar8 = (int *)*piVar8;
        param_2 = param_2 + uVar9;
        param_3 = param_3 + uVar9;
        uVar4 = uVar4 + uVar9;
      }
    } while (piVar8 != (int *)0x0);
  }
  if (param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061ca96);
    (*pcVar1)();
  }
  return param_5;
}
