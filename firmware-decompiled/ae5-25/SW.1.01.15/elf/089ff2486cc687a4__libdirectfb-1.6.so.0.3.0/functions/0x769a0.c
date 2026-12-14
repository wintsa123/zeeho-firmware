// 功能：实现 dfb_clip_triangle：处理相关业务逻辑；调用 dfb_clip_line、memmove、VectorShiftRight、__aeabi_ldivmod，操作全局量 LAB_000769f8、LAB_00076b9a，根据条件分支处理，包含循环遍历。
// 名称：dfb_clip_triangle
// 地址：0x769a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool dfb_clip_triangle(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined8 uVar21;
  int local_a8;
  int local_94;
  int local_88;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60 [11];
  int local_34;

  local_94 = 0;
  local_88 = 0;
  local_60[0] = *param_2;
  local_60[10] = *param_2;
  local_60[1] = param_2[1];
  local_34 = param_2[1];
  local_60[2] = param_2[2];
  local_60[4] = param_2[2];
  local_60[3] = param_2[3];
  local_60[5] = param_2[3];
  local_a8 = 3;
  local_60[6] = param_2[4];
  local_60[7] = param_2[5];
  local_60[8] = param_2[4];
  local_60[9] = param_2[5];
  iVar7 = 0;
  do {
    while( true ) {
      local_70 = local_60[iVar7 * 4];
      local_6c = local_60[iVar7 * 4 + 1];
      local_68 = local_60[iVar7 * 4 + 2];
      local_64 = local_60[iVar7 * 4 + 3];
      iVar4 = dfb_clip_line(param_1,&local_70);
      if (iVar4 == 0) break;
      iVar4 = iVar7 + 1;
      local_60[iVar7 * 4] = local_70;
      local_60[iVar7 * 4 + 1] = local_6c;
      local_60[iVar7 * 4 + 2] = local_68;
      local_60[iVar7 * 4 + 3] = local_64;
LAB_000769f8:
      iVar7 = iVar4;
      if (local_a8 <= iVar4) goto LAB_00076b9a;
    }
    iVar5 = local_60[iVar7 * 4];
    iVar8 = local_60[iVar7 * 4 + 1];
    iVar11 = param_1[3];
    iVar14 = local_60[iVar7 * 4 + 3] - iVar5;
    iVar4 = param_1[1];
    iVar12 = local_60[iVar7 * 4 + 3] - iVar8;
    iVar17 = iVar11 - iVar4;
    iVar19 = *param_1;
    iVar18 = iVar14 * iVar17;
    iVar15 = param_1[2];
    uVar9 = iVar18 - iVar12 * (iVar15 - iVar19);
    local_6c = iVar4;
    local_64 = iVar11;
    if (uVar9 == 0) {
LAB_00076c30:
      iVar6 = iVar19 - iVar15;
      uVar9 = iVar18 - iVar12 * iVar6;
      if (uVar9 != 0) {
        bVar3 = false;
        goto LAB_00076afc;
      }
LAB_00076c8c:
      iVar4 = local_a8 - iVar7;
      local_a8 = local_a8 + -1;
      local_70 = iVar15;
      local_68 = iVar19;
      memmove(local_60 + (iVar7 + 1) * 4 + -4,local_60 + (iVar7 + 1) * 4,(iVar4 + -1) * 0x10);
      iVar4 = iVar7;
      goto LAB_000769f8;
    }
    uVar20 = (iVar8 - iVar4) * (iVar15 - iVar19) - iVar17 * (iVar5 - iVar19);
    if (uVar20 != 0) {
      uVar1 = (int)uVar9 >> 0x1f;
      uVar2 = (int)uVar20 >> 0x1f;
      if ((-uVar1 != -uVar2) || ((int)((uVar9 ^ uVar1) - uVar1) < (int)((uVar20 ^ uVar2) - uVar2)))
      goto LAB_00076c30;
    }
    uVar21 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
    uVar13 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar6 = __aeabi_ldivmod((int)((longlong)iVar14 * (longlong)(int)uVar20),
                            (int)((ulonglong)((longlong)iVar14 * (longlong)(int)uVar20) >> 0x20),
                            (int)uVar21,uVar13);
    if ((iVar19 < iVar6 + iVar5) &&
       (iVar6 = __aeabi_ldivmod((int)((longlong)(int)uVar20 * (longlong)iVar12),
                                (int)((ulonglong)((longlong)(int)uVar20 * (longlong)iVar12) >> 0x20)
                                ,(int)uVar21,uVar13), iVar4 < iVar6 + iVar8)) {
      local_94 = iVar11;
      local_88 = iVar15;
    }
    else {
      local_94 = iVar4;
      local_88 = iVar19;
    }
    iVar6 = iVar19 - iVar15;
    uVar9 = iVar18 - iVar6 * iVar12;
    if (uVar9 == 0) {
LAB_00076c4a:
      local_60[iVar7 * 4 + 2] = local_88;
      local_60[iVar7 * 4] = local_88;
      local_60[iVar7 * 4 + 3] = local_94;
      local_60[iVar7 * 4 + 1] = local_94;
      iVar4 = iVar7 + 1;
      goto LAB_000769f8;
    }
    bVar3 = true;
LAB_00076afc:
    uVar20 = (iVar8 - iVar4) * iVar6 - iVar17 * (iVar5 - iVar15);
    if (uVar20 != 0) {
      uVar1 = (int)uVar9 >> 0x1f;
      uVar2 = (int)uVar20 >> 0x1f;
      if ((-uVar1 != -uVar2) || ((int)((uVar9 ^ uVar1) - uVar1) < (int)((uVar20 ^ uVar2) - uVar2)))
      {
        if (!bVar3) goto LAB_00076c8c;
        goto LAB_00076c4a;
      }
    }
    uVar21 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
    uVar13 = (undefined4)((ulonglong)uVar21 >> 0x20);
    local_70 = iVar15;
    local_68 = iVar19;
    iVar14 = __aeabi_ldivmod((int)((longlong)iVar14 * (longlong)(int)uVar20),
                             (int)((ulonglong)((longlong)iVar14 * (longlong)(int)uVar20) >> 0x20),
                             (int)uVar21,uVar13);
    if (iVar5 + iVar14 < iVar15) {
      iVar5 = __aeabi_ldivmod((int)((longlong)(int)uVar20 * (longlong)iVar12),
                              (int)((ulonglong)((longlong)(int)uVar20 * (longlong)iVar12) >> 0x20),
                              (int)uVar21,uVar13);
      if (iVar4 < iVar8 + iVar5) {
        iVar4 = iVar11;
      }
      else {
        iVar19 = iVar15;
      }
      iVar15 = iVar19;
    }
    if (!bVar3) {
      local_60[iVar7 * 4 + 2] = iVar15;
      local_60[iVar7 * 4] = iVar15;
      local_60[iVar7 * 4 + 3] = iVar4;
      local_60[iVar7 * 4 + 1] = iVar4;
      iVar4 = iVar7 + 1;
      goto LAB_000769f8;
    }
    iVar19 = iVar7 + 1;
    local_60[iVar7 * 4 + 3] = iVar4;
    local_60[iVar7 * 4] = local_88;
    local_60[iVar7 * 4 + 1] = local_94;
    local_60[iVar7 * 4 + 2] = iVar15;
    iVar7 = iVar19;
  } while (iVar19 < local_a8);
LAB_00076b9a:
  if (local_a8 == 0) {
    *param_4 = 0;
    return false;
  }
  *param_3 = local_60[0];
  param_3[1] = local_60[1];
  if ((local_60[0] == local_60[2]) && (local_60[1] == local_60[3])) {
    if (local_a8 != 1) {
      iVar7 = 1;
      local_60[2] = local_60[0];
LAB_00076bc6:
      piVar10 = local_60;
      iVar4 = 1;
      do {
        iVar19 = piVar10[4];
        if (local_60[2] == iVar19) {
          iVar15 = piVar10[5];
          piVar16 = param_3 + (iVar7 + 0x1fffffff) * 2;
          if (iVar15 != piVar16[1]) goto LAB_00076be2;
        }
        else {
          iVar15 = piVar10[5];
LAB_00076be2:
          piVar16 = param_3 + iVar7 * 2;
          param_3[iVar7 * 2] = iVar19;
          piVar16[1] = iVar15;
          iVar7 = iVar7 + 1;
        }
        local_60[2] = piVar10[6];
        iVar15 = piVar10[7];
        if ((iVar19 != local_60[2]) || (iVar15 != piVar16[1])) {
          piVar16 = param_3 + iVar7 * 2;
          param_3[iVar7 * 2] = local_60[2];
          piVar16[1] = iVar15;
          iVar7 = iVar7 + 1;
        }
        iVar4 = iVar4 + 1;
        piVar10 = piVar10 + 4;
      } while (local_a8 != iVar4);
      local_60[0] = *param_3;
      goto LAB_00076c16;
    }
    iVar7 = 1;
    piVar16 = param_3;
  }
  else {
    piVar16 = param_3 + 2;
    param_3[2] = local_60[2];
    param_3[3] = local_60[3];
    iVar7 = 2;
    if (local_a8 != 1) goto LAB_00076bc6;
LAB_00076c16:
    if (local_60[0] != local_60[2]) goto LAB_00076c1a;
  }
  if (piVar16[1] == param_3[1]) {
    iVar7 = iVar7 + -1;
  }
LAB_00076c1a:
  *param_4 = iVar7;
  return 2 < iVar7;
}
