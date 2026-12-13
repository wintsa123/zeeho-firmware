// 功能：功能未能确认；可见对 warn_slowpath_null、__skb_checksum 的调用。
// 名称：__skb_checksum
// 地址：0xc061c4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __skb_checksum(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *apuStack_40 [3];
  int iStack_34;
  int iStack_30;
  char *pcStack_2c;

  iVar4 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  iVar7 = iVar4 - param_2;
  iStack_34 = param_4;
  iStack_30 = param_1;
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  else {
    if (param_3 <= iVar7) {
      iVar7 = param_3;
    }
    iStack_34 = (*(code *)*param_5)(*(int *)(param_1 + 0xa8) + param_2,iVar7,param_4);
    param_3 = param_3 - iVar7;
    if (param_3 == 0) {
      return iStack_34;
    }
    param_2 = param_2 + iVar7;
  }
  pbVar5 = *(byte **)(iStack_30 + 0xa0);
  if (*pbVar5 != 0) {
    uVar8 = (uint)apuStack_40 & 0xffffe000;
    iVar6 = 0;
    iVar3 = iVar4;
    do {
      if (param_2 + param_3 < iVar3) {
        warn_slowpath_null("net/core/skbuff.c",0x84b);
      }
      iVar4 = iVar3 + (uint)*(ushort *)(pbVar5 + iVar6 * 8 + 0x2e);
      iVar10 = iVar4 - param_2;
      if (0 < iVar10) {
        iVar11 = *(int *)(pbVar5 + iVar6 * 8 + 0x28);
        if (param_3 <= iVar10) {
          iVar10 = param_3;
        }
        *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
        uVar2 = (*(code *)*param_5)(((uint)*(ushort *)(pbVar5 + iVar6 * 8 + 0x2c) - iVar3) + param_2
                                    + (iVar11 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,iVar10,0);
        *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        iStack_34 = (*(code *)param_5[1])(iStack_34,uVar2,iVar7,iVar10);
        param_3 = param_3 - iVar10;
        if (param_3 == 0) {
          return iStack_34;
        }
        param_2 = param_2 + iVar10;
        iVar7 = iVar7 + iVar10;
      }
      iVar6 = iVar6 + 1;
      pbVar5 = *(byte **)(iStack_30 + 0xa0);
      iVar3 = iVar4;
    } while (iVar6 < (int)(uint)*pbVar5);
  }
  piVar9 = *(int **)(pbVar5 + 8);
  iVar3 = iStack_34;
  if (piVar9 != (int *)0x0) {
    pcStack_2c = "net/core/skbuff.c";
    iStack_30 = param_3;
    do {
      iVar6 = iVar4;
      if (param_2 + iStack_30 < iVar4) {
        iStack_34 = iVar4;
        warn_slowpath_null(pcStack_2c,0x864);
        iVar6 = iStack_34;
      }
      iVar4 = iVar6 + piVar9[0x15];
      iVar10 = iVar4 - param_2;
      if (iVar10 < 1) {
        piVar9 = (int *)*piVar9;
      }
      else {
        apuStack_40[0] = param_5;
        if (iStack_30 <= iVar10) {
          iVar10 = iStack_30;
        }
        uVar2 = __skb_checksum(piVar9,param_2 - iVar6,iVar10,0);
        iVar3 = (*(code *)param_5[1])(iVar3,uVar2,iVar7,iVar10);
        iStack_30 = iStack_30 - iVar10;
        if (iStack_30 == 0) {
          return iVar3;
        }
        piVar9 = (int *)*piVar9;
        param_2 = param_2 + iVar10;
        iVar7 = iVar7 + iVar10;
      }
      param_3 = iStack_30;
    } while (piVar9 != (int *)0x0);
  }
  if (param_3 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061c65e);
    (*pcVar1)();
  }
  return iVar3;
}
