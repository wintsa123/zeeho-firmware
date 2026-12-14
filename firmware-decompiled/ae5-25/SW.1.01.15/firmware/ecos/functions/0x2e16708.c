// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f4a4、FUN_ram_02d7f41c、FUN_ram_02e16396、FUN_ram_02d10d20，操作全局量 LAB_ram_02e16866、LAB_ram_02e16918，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e16708
// 地址：0x2e16708
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e16964) */
/* WARNING: Removing unreachable block (ram,0x02e16854) */

undefined4 FUN_ram_02e16708(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;

  if (*(int *)(param_1 + 0x3898) == -1) {
    if (*(int *)(param_1 + 0x389c) == -1) {
      return 0xffffffff;
    }
    lVar18 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13f) + 0x10a);
    iVar15 = param_1 + (uint)*(byte *)(param_1 + 0x13f) * 0x10 + 0x2a78;
  }
  else {
    lVar18 = FUN_ram_02d7f41c();
    bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13e) + 0x102);
    iVar15 = param_1 + (uint)*(byte *)(param_1 + 0x13e) * 0x10 + 0x29f8;
  }
  if (iVar15 == 0) {
    return 0xffffffff;
  }
  iVar6 = param_1 + (uint)bVar1 * 0xb0;
  uVar17 = *(uint *)(iVar6 + 0x218);
  iVar6 = *(int *)(iVar6 + 0x21c);
  if (lVar18 == -1) {
    lVar18 = 0;
  }
  iVar13 = *(int *)(param_1 + 0x29e8);
  if (iVar13 == 0) {
    uVar17 = param_3[1];
    *(uint *)(param_1 + 0x3790) = *param_3;
    *(uint *)(param_1 + 0x3794) = uVar17;
    FUN_ram_02e16396(param_1);
    return 0;
  }
  *(undefined1 *)(param_1 + 0x37d0) = 0;
  lVar18 = (longlong)param_2 * 90000 + lVar18;
  *(undefined1 *)(param_1 + 0x3855) = 1;
  *(undefined1 *)(param_1 + 0x3857) = 1;
  *(undefined1 *)(param_1 + 0x3856) = 1;
  iVar10 = -1;
  iVar16 = *(int *)(iVar15 + 4);
  bVar3 = false;
  iVar14 = -1;
  for (iVar7 = 0; iVar7 < iVar16; iVar7 = iVar7 + 1) {
    if (bVar3) goto LAB_ram_02e16866;
    uVar5 = *(uint *)(*(int *)(param_1 + 0x29ec) +
                      *(int *)(*(int *)(iVar15 + 0xc) + iVar7 * 4) * 0x18 + 8);
    uVar19 = (ulonglong)uVar5 * (ulonglong)uVar17;
    lVar2 = (uVar19 & 0xffffffff) * 0x5a;
    lVar2 = FUN_ram_02d10d20((int)lVar2,
                             (int)((ulonglong)lVar2 >> 0x20) +
                             ((int)(uVar19 >> 0x20) + iVar6 * uVar5 + ((int)uVar5 >> 0x1f) * uVar17)
                             * 0x5a,1000000,0);
    if (lVar2 < lVar18) {
      iVar10 = iVar7;
    }
    else {
      bVar3 = true;
      iVar14 = iVar7;
    }
  }
  if (bVar3) {
LAB_ram_02e16866:
    if (param_2 < 0) {
      if (iVar10 == -1) {
        *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3798);
        *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
        *(undefined4 *)(param_1 + 0x383c) = 0xffffffff;
        bVar3 = true;
      }
      else {
        piVar11 = (int *)(*(int *)(iVar15 + 0xc) + iVar10 * 4);
        iVar6 = *(int *)(param_1 + 0x383c);
        if (iVar6 < *piVar11) {
          for (; 0 < iVar10; iVar10 = iVar10 + -1) {
            if (*(int *)(param_1 + 0x383c) < 1) {
              *(int *)(param_1 + 0x383c) = *piVar11;
            }
            iVar6 = *piVar11;
            piVar11 = piVar11 + -1;
            if (iVar6 <= *(int *)(param_1 + 0x383c)) goto LAB_ram_02e16918;
          }
          bVar3 = false;
          iVar10 = -1;
        }
        else {
          if ((iVar6 != *(int *)(*(int *)(iVar15 + 0xc) + iVar14 * 4)) && (iVar6 != *piVar11)) {
            iVar10 = iVar14;
          }
LAB_ram_02e16918:
          bVar3 = false;
        }
      }
      if (*(int *)(param_1 + 0x3768) != 0) {
        iVar10 = iVar10 + -1;
        *(undefined4 *)(param_1 + 0x3768) = 0;
      }
      if (!bVar3) goto LAB_ram_02e169a4;
LAB_ram_02e16a28:
      uVar12 = 1;
      goto LAB_ram_02e16a2e;
    }
    iVar6 = -1;
    if (iVar10 == -1) {
      iVar6 = iVar14;
    }
    iVar7 = *(int *)(iVar15 + 0xc);
    iVar8 = *(int *)(param_1 + 0x383c);
    iVar4 = *(int *)(iVar7 + iVar14 * 4);
    if (iVar4 < iVar8) {
      for (; iVar14 < iVar16; iVar14 = iVar14 + 1) {
        if (iVar8 < *(int *)(iVar7 + iVar14 * 4)) goto LAB_ram_02e168a2;
      }
      iVar14 = iVar6;
    }
    else if ((iVar8 != iVar4) && (iVar8 != *(int *)(iVar7 + iVar10 * 4))) {
      iVar14 = iVar10;
    }
LAB_ram_02e168a2:
    iVar10 = iVar14;
    if (*(int *)(param_1 + 0x3768) != 0) {
      iVar10 = iVar10 + 1;
      *(undefined4 *)(param_1 + 0x3768) = 0;
    }
LAB_ram_02e169a4:
    if (iVar16 <= iVar10) goto LAB_ram_02e169a8;
    if (iVar10 < 0) {
      *(undefined1 *)(param_1 + 0x3855) = 0;
      *(undefined1 *)(param_1 + 0x3857) = 0;
      *(undefined1 *)(param_1 + 0x3856) = 0;
      *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3798);
      *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
      *(undefined4 *)(param_1 + 0x383c) = 0xffffffff;
      goto LAB_ram_02e16a28;
    }
    uVar9 = *(uint *)(param_1 + 0x3764);
    iVar15 = *(int *)(*(int *)(iVar15 + 0xc) + iVar10 * 4);
    *(int *)(param_1 + 0x383c) = iVar15;
    iVar15 = *(int *)(param_1 + 0x29ec) + iVar15 * 0x18;
    uVar5 = *(uint *)(iVar15 + 0x10);
    uVar17 = *(uint *)(iVar15 + 0x14);
    *(uint *)(param_1 + 0x3790) = uVar5;
    *(uint *)(param_1 + 0x3794) = uVar17;
    if ((uVar17 < uVar9) || ((uVar9 == uVar17 && (uVar5 < *(uint *)(param_1 + 0x3760))))) {
      uVar12 = 0;
      goto LAB_ram_02e16a2e;
    }
    *(uint *)(param_1 + 0x3790) = *(uint *)(param_1 + 0x3760);
    *(uint *)(param_1 + 0x3794) = uVar9;
  }
  else {
    if (iVar14 != -1) {
      iVar10 = -1;
      goto LAB_ram_02e169a4;
    }
    uVar19 = FUN_ram_02d10d20(*(undefined4 *)(param_1 + 0x3780),*(undefined4 *)(param_1 + 0x3784),
                              1000,0);
    lVar2 = (uVar19 & 0xffffffff) * 90000;
    uVar17 = (uint)lVar2;
    iVar6 = (int)((ulonglong)lVar2 >> 0x20) + (int)(uVar19 >> 0x20) * 90000;
    if (lVar18 < CONCAT44(iVar6,uVar17)) {
      uVar5 = uVar17 - (int)lVar18;
      uVar9 = (uint)(uVar17 < uVar5);
      uVar17 = iVar6 - (int)((ulonglong)lVar18 >> 0x20);
      if ((0 < (int)(uVar17 - uVar9)) || ((uVar17 == uVar9 && (89999 < uVar5)))) {
        if (*(int *)(param_1 + 0x383c) == *(int *)(*(int *)(iVar15 + 0xc) + iVar10 * 4)) {
          if (param_2 < 0) {
            iVar10 = iVar10 + -1;
          }
          else {
            iVar10 = iVar10 + 1;
          }
        }
        goto LAB_ram_02e169a4;
      }
    }
LAB_ram_02e169a8:
    *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3760);
    *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x3764);
  }
  *(int *)(param_1 + 0x383c) = iVar13;
  uVar12 = 2;
LAB_ram_02e16a2e:
  *param_3 = *(uint *)(param_1 + 0x3790) & 0xfffffe00;
  param_3[1] = *(uint *)(param_1 + 0x3794);
  FUN_ram_02e16396(param_1);
  *(undefined1 *)(param_1 + 0x37f7) = 0;
  *(undefined1 *)(param_1 + 0x37f8) = 0;
  return uVar12;
}
