// 功能：实现 cfg80211_iter_combinations：处理相关业务逻辑；调用 kmemdup、kfree，操作全局量 LAB_00012792，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_iter_combinations
// 地址：0x126bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_iter_combinations
          (int param_1,uint param_2,uint param_3,int *param_4,code *param_5,undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  uVar2 = 0;
  if ((param_3 != 0) && (uVar2 = 0, cfg80211_regdomain != 0)) {
    uVar2 = *(uint *)(cfg80211_regdomain + 0x10);
  }
  uVar7 = 0;
  uVar10 = 0;
  iVar12 = 0;
  piVar4 = param_4 + -1;
  do {
    piVar4 = piVar4 + 1;
    iVar12 = iVar12 + *piVar4;
    if ((0 < *piVar4) && (-1 < (int)((uint)(*(ushort *)(param_1 + 0x1c) >> (uVar7 & 0xff)) << 0x1f))
       ) {
      uVar10 = uVar10 | 1 << (uVar7 & 0xff);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0xd);
  iVar5 = *(int *)(param_1 + 0x18);
  if (0 < iVar5) {
    iVar11 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(param_1 + 0x14) + iVar11 * 0x10;
        if (((int)(uint)*(ushort *)(iVar9 + 8) < iVar12) || (*(uint *)(iVar9 + 4) < param_2)) break;
        iVar5 = kmemdup(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar11 * 0x10),
                        (uint)*(byte *)(iVar9 + 10) << 2,0x24000c0);
        if (iVar5 == 0) {
          return 0xfffffff4;
        }
        uVar7 = 0;
        uVar13 = 0;
        piVar4 = param_4;
        do {
          uVar1 = *(ushort *)(param_1 + 0x1c) >> (uVar13 & 0xff);
          uVar8 = uVar1 & 1;
          if (((uVar1 & 1) == 0) && (uVar3 = (uint)*(byte *)(iVar9 + 10), uVar3 != 0)) {
            do {
              uVar6 = (uint)*(ushort *)(iVar5 + 2 + uVar8 * 4);
              uVar7 = uVar7 | uVar6;
              if ((uVar6 & 1 << (uVar13 & 0xff)) != 0) {
                uVar1 = *(ushort *)(iVar5 + uVar8 * 4);
                if ((int)(uint)uVar1 < *piVar4) {
                  kfree(iVar5);
                  iVar5 = *(int *)(param_1 + 0x18);
                  goto LAB_00012792;
                }
                *(ushort *)(iVar5 + uVar8 * 4) = uVar1 - (short)*piVar4;
                uVar3 = (uint)*(byte *)(iVar9 + 10);
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)uVar3);
          }
          uVar13 = uVar13 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar13 != 0xd);
        if ((((param_3 & ~(uint)*(byte *)(iVar9 + 0xc)) == 0) &&
            (((param_3 == 0 || (*(byte *)(iVar9 + 0xd) == 0)) ||
             (((uint)*(byte *)(iVar9 + 0xd) & 1 << (uVar2 & 0xff)) != 0)))) &&
           ((uVar10 & ~uVar7) == 0)) {
          (*param_5)(iVar9,param_6);
          kfree(iVar5);
          iVar5 = *(int *)(param_1 + 0x18);
        }
        else {
          kfree(iVar5);
          iVar5 = *(int *)(param_1 + 0x18);
        }
LAB_00012792:
        iVar11 = iVar11 + 1;
        if (iVar5 <= iVar11) {
          return 0;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
  return 0;
}
