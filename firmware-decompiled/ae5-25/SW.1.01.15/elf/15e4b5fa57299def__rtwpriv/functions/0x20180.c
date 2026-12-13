// 功能：功能未能确认；可见对 software_interrupt、HintPreloadData 的调用。
// 名称：FUN_00020180
// 地址：0x20180
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000201cc) */
/* WARNING: Removing unreachable block (ram,0x000201d0) */
/* WARNING: Removing unreachable block (ram,0x000201e0) */

int FUN_00020180(undefined4 param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  software_interrupt(0);
  software_interrupt(0);
  HintPreloadData(0);
  HintPreloadData(0x40);
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  HintPreloadData(param_2);
  HintPreloadData(param_2 + 0x10);
  if ((int)(param_3 - 0xc) < 0) {
    if (param_3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)0x0;
    do {
      iVar2 = (uint)*pbVar5 - (uint)(byte)*param_2;
      if (iVar2 != 0) {
        return iVar2;
      }
      param_3 = param_3 - 1;
      param_2 = (uint *)((int)param_2 + 1);
      pbVar5 = pbVar5 + 1;
    } while (param_3 != 0);
    return 0;
  }
  puVar8 = (uint *)0x0;
  if (((uint)param_2 & 3) == 0) {
    uVar11 = *param_2;
    param_3 = param_3 - 0x24;
    if (-1 < (int)param_3) {
      do {
        HintPreloadData(puVar8 + 0x20);
        HintPreloadData(param_2 + 0x20);
        puVar3 = param_2 + 1;
        uVar12 = *puVar3;
        bVar13 = false;
        puVar7 = puVar8 + 1;
        if (*puVar8 == uVar11) {
          puVar7 = puVar8 + 2;
          puVar3 = param_2 + 2;
          uVar11 = *puVar3;
          bVar13 = puVar8[1] == uVar12;
        }
        bVar14 = false;
        puVar8 = puVar7;
        if (bVar13) {
          puVar8 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar12 = *puVar3;
          bVar14 = *puVar7 == uVar11;
        }
        bVar13 = false;
        puVar7 = puVar8;
        if (bVar14) {
          puVar7 = puVar8 + 1;
          puVar3 = puVar3 + 1;
          uVar11 = *puVar3;
          bVar13 = *puVar8 == uVar12;
        }
        bVar14 = false;
        puVar8 = puVar7;
        if (bVar13) {
          puVar8 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar12 = *puVar3;
          bVar14 = *puVar7 == uVar11;
        }
        bVar13 = false;
        puVar7 = puVar8;
        if (bVar14) {
          puVar7 = puVar8 + 1;
          puVar3 = puVar3 + 1;
          uVar11 = *puVar3;
          bVar13 = *puVar8 == uVar12;
        }
        bVar14 = false;
        puVar6 = puVar7;
        if (bVar13) {
          puVar6 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar12 = *puVar3;
          bVar14 = *puVar7 == uVar11;
        }
        bVar13 = false;
        param_2 = puVar3;
        puVar8 = puVar6;
        if (bVar14) {
          puVar8 = puVar6 + 1;
          param_2 = puVar3 + 1;
          uVar11 = *param_2;
          bVar13 = *puVar6 == uVar12;
        }
        if (!bVar13) goto LAB_000202a4;
        bVar13 = 0x1f < param_3;
        param_3 = param_3 - 0x20;
      } while (bVar13);
    }
    param_3 = param_3 + 0x20;
    puVar3 = param_2;
    puVar7 = puVar8;
    if (-1 < (int)param_3) {
      do {
        puVar8 = puVar7 + 1;
        param_2 = puVar3 + 1;
        if (*puVar7 != *puVar3) goto LAB_000202a4;
        bVar13 = 3 < param_3;
        param_3 = param_3 - 4;
        puVar3 = param_2;
        puVar7 = puVar8;
      } while (bVar13);
    }
    param_3 = param_3 + 4;
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    uVar11 = (uint)param_2 & 3;
    if (uVar11 == 2) {
      if (-1 < (int)(param_3 - 0x10)) {
        puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
        uVar11 = *(uint *)((uint)param_2 & 0xfffffffc);
        uVar12 = param_3 - 0x10;
        do {
          param_3 = uVar12;
          HintPreloadData(puVar3 + 0x20);
          HintPreloadData(puVar8 + 0x20);
          uVar12 = uVar11 >> 0x10;
          uVar11 = *puVar3;
          bVar13 = false;
          puVar7 = puVar8 + 1;
          puVar6 = puVar3 + 1;
          if (*puVar8 == (uVar12 | uVar11 << 0x10)) {
            uVar12 = uVar11 >> 0x10;
            puVar6 = puVar3 + 2;
            uVar11 = puVar3[1];
            puVar7 = puVar8 + 2;
            bVar13 = puVar8[1] == (uVar12 | uVar11 << 0x10);
          }
          bVar14 = false;
          puVar9 = puVar7;
          puVar4 = puVar6;
          if (bVar13) {
            uVar12 = uVar11 >> 0x10;
            puVar4 = puVar6 + 1;
            uVar11 = *puVar6;
            puVar9 = puVar7 + 1;
            bVar14 = *puVar7 == (uVar12 | uVar11 << 0x10);
          }
          bVar13 = false;
          puVar8 = puVar9;
          puVar3 = puVar4;
          if (bVar14) {
            uVar12 = uVar11 >> 0x10;
            puVar3 = puVar4 + 1;
            uVar11 = *puVar4;
            puVar8 = puVar9 + 1;
            bVar13 = *puVar9 == (uVar12 | uVar11 << 0x10);
          }
          if (!bVar13) {
            param_2 = (uint *)((int)puVar3 + -6);
            puVar8 = puVar8 + -1;
            param_3 = 4;
            goto LAB_000202b0;
          }
          uVar12 = param_3 - 0x10;
        } while (0xf < param_3);
        param_2 = (uint *)((int)puVar3 + -2);
        if (param_3 == 0) {
          return 0;
        }
      }
    }
    else {
      uVar10 = uVar11 * -8 + 0x20;
      puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
      uVar12 = *(uint *)((uint)param_2 & 0xfffffffc);
      do {
        param_3 = param_3 - 8;
        uVar1 = uVar12 >> uVar11 * 8;
        uVar12 = *puVar3;
        bVar13 = false;
        puVar7 = puVar8 + 1;
        puVar6 = puVar3 + 1;
        if (*puVar8 == (uVar1 | uVar12 << (uVar10 & 0xff))) {
          uVar1 = uVar12 >> uVar11 * 8;
          uVar12 = puVar3[1];
          bVar13 = puVar8[1] == (uVar1 | uVar12 << (uVar10 & 0xff));
          puVar7 = puVar8 + 2;
          puVar6 = puVar3 + 2;
        }
        puVar3 = puVar6;
        puVar8 = puVar7;
        if (!bVar13) {
          param_2 = (uint *)((int)puVar3 + (-4 - (uVar10 >> 3)));
          puVar8 = puVar8 + -1;
          param_3 = 4;
          goto LAB_000202b0;
        }
      } while (7 < param_3);
      param_2 = (uint *)((int)puVar3 - (uVar10 >> 3));
      if (param_3 == 0) {
        return 0;
      }
    }
  }
LAB_000202b0:
  do {
    iVar2 = (uint)(byte)*puVar8 - (uint)(byte)*param_2;
    if (iVar2 != 0) {
      return iVar2;
    }
    param_3 = param_3 - 1;
    param_2 = (uint *)((int)param_2 + 1);
    puVar8 = (uint *)((int)puVar8 + 1);
  } while (param_3 != 0);
  return 0;
LAB_000202a4:
  puVar8 = puVar8 + -1;
  param_2 = param_2 + -1;
  param_3 = 4;
  goto LAB_000202b0;
}
