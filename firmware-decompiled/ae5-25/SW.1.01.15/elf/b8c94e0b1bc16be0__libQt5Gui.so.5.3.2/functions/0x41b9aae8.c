// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_41b9a990，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9aae8
// 地址：0x41b9aae8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9aae8(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int local_348;
  int local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  int aiStack_48 [9];

  local_348 = *param_2;
  local_344 = param_2[1];
  local_340 = *param_3;
  local_33c = param_3[1];
  local_338 = *param_4;
  local_334 = param_4[1];
  local_330 = *param_5;
  local_32c = param_5[1];
  piVar8 = &local_348;
  do {
    iVar6 = *piVar8;
    uVar13 = piVar8[6] - iVar6;
    iVar7 = piVar8[1];
    iVar17 = piVar8[2];
    iVar12 = piVar8[3];
    uVar14 = piVar8[7] - iVar7;
    iVar16 = piVar8[4];
    iVar11 = piVar8[5];
    uVar3 = ((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f)) +
            ((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f));
    if ((int)uVar3 < 0x41) {
      uVar3 = iVar7 - iVar12 >> 0x1f;
      iVar15 = iVar6 - iVar17;
      if (iVar15 < 0) {
        iVar15 = -iVar15;
      }
      iVar10 = iVar6 - iVar16;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar4 = iVar7 - iVar11;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      bVar18 = (int)(iVar15 + ((iVar7 - iVar12 ^ uVar3) - uVar3) + iVar10 + iVar4) < 0x11;
    }
    else {
      uVar5 = ((int)uVar3 >> 0x1f) << 4 | uVar3 >> 0x1c;
      lVar1 = (longlong)(iVar17 - iVar6) * (longlong)(int)uVar14 -
              (longlong)(iVar12 - iVar7) * (longlong)(int)uVar13;
      if (lVar1 < 0) {
        lVar1 = CONCAT44(-(int)((ulonglong)lVar1 >> 0x20) - (uint)((int)lVar1 != 0),-(int)lVar1);
      }
      lVar2 = (longlong)(iVar16 - iVar6) * (longlong)(int)uVar14 -
              (longlong)(iVar11 - iVar7) * (longlong)(int)uVar13;
      if (lVar2 < 0) {
        lVar2 = CONCAT44(-(int)((ulonglong)lVar2 >> 0x20) - (uint)((int)lVar2 != 0),-(int)lVar2);
      }
      iVar15 = (int)((ulonglong)(lVar1 + lVar2) >> 0x20);
      bVar18 = uVar3 * 0x10 < (uint)(lVar1 + lVar2);
      if ((int)((uVar5 - iVar15) - (uint)bVar18) < 0 ==
          (SBORROW4(uVar5,iVar15) != SBORROW4(uVar5 - iVar15,(uint)bVar18))) {
        bVar18 = true;
      }
      else {
        bVar18 = false;
      }
    }
    piVar9 = piVar8 + 6;
    if ((bVar18) || (piVar8 == aiStack_48)) {
      FUN_41b9a990(param_1,*piVar8,piVar8[1],*piVar9,piVar8[7]);
      piVar9 = piVar8 + -6;
    }
    else {
      piVar8[0xc] = *piVar9;
      piVar8[0xd] = piVar8[7];
      iVar15 = (iVar6 + iVar17) / 2;
      iVar10 = (piVar8[6] + iVar16) / 2;
      piVar8[2] = iVar15;
      iVar6 = (iVar17 + iVar16) / 2;
      iVar16 = (iVar7 + iVar12) / 2;
      piVar8[3] = iVar16;
      piVar8[10] = iVar10;
      iVar7 = (iVar15 + iVar6) / 2;
      piVar8[4] = iVar7;
      iVar6 = (iVar10 + iVar6) / 2;
      piVar8[8] = iVar6;
      piVar8[6] = (iVar6 + iVar7) / 2;
      iVar6 = (iVar12 + iVar11) / 2;
      iVar7 = (iVar16 + iVar6) / 2;
      piVar8[5] = iVar7;
      iVar11 = (iVar11 + piVar8[7]) / 2;
      piVar8[0xb] = iVar11;
      iVar6 = (iVar11 + iVar6) / 2;
      piVar8[9] = iVar6;
      piVar8[7] = (iVar7 + iVar6) / 2;
    }
    piVar8 = piVar9;
  } while (&local_348 <= piVar9);
  return;
}
