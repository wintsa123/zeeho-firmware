// 功能：功能未能确认；按精度查表并分段规约浮点输入，写出余量分量并返回低三位区间编号。涉及地址 0x0805bd40。
// 名称：FUN_0804d524
// 地址：0x804d524
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804d524(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  int local_198;
  undefined4 *local_190;
  int local_188;
  int local_184;
  uint local_170 [22];
  undefined4 auStack_118 [20];
  int local_c8 [19];
  undefined4 auStack_7c [22];

  local_170[1] = param_3;
  iVar5 = *(int *)(&DAT_0805bd40 + param_5 * 4);
  iVar6 = param_4 + -1;
  if (param_3 < -4) {
    local_170[0] = 8;
    local_184 = 0;
  }
  else {
    local_184 = param_3 + -3;
    if (local_184 < 0) {
      local_184 = param_3 + 4;
    }
    local_184 = local_184 >> 3;
    local_170[0] = (local_184 + 1) * 8;
  }
  local_188 = param_3 - local_170[0];
  iVar13 = local_184 - iVar6;
  if (-1 < iVar5 + iVar6) {
    iVar15 = iVar5 + iVar6 + 1 + iVar13;
    puVar16 = auStack_118;
    do {
      while (iVar13 < 0) {
        iVar13 = iVar13 + 1;
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
        if (iVar13 == iVar15) goto LAB_0804d5a2;
      }
      uVar10 = FUN_08010a70(*(undefined4 *)(param_6 + iVar13 * 4));
      iVar13 = iVar13 + 1;
      *puVar16 = uVar10;
      puVar16 = puVar16 + 1;
    } while (iVar13 != iVar15);
  }
LAB_0804d5a2:
  if (-1 < iVar5) {
    puVar11 = auStack_118 + param_4;
    puVar16 = auStack_7c;
    iVar13 = iVar6;
    do {
      puVar16 = puVar16 + 1;
      if (iVar6 < 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        puVar17 = (undefined4 *)(param_1 + -4);
        puVar18 = puVar11;
        do {
          puVar18 = puVar18 + -1;
          puVar17 = puVar17 + 1;
          uVar1 = FUN_08010b18(*puVar17,*puVar18);
          uVar10 = FUN_08010908(uVar10,uVar1);
        } while (puVar17 != (undefined4 *)(param_1 + -4) + param_4);
      }
      iVar13 = iVar13 + 1;
      *puVar16 = uVar10;
      puVar11 = puVar11 + 1;
    } while (iVar13 != iVar5 + param_4);
  }
  local_190 = (undefined4 *)(param_1 + -4);
  iVar13 = iVar5;
  do {
    uVar10 = auStack_7c[iVar13 + 1];
    if (0 < iVar13) {
      puVar16 = auStack_7c + 1 + iVar13;
      puVar9 = local_170 + 2;
      do {
        FUN_08010b18(uVar10,0x3b800000);
        FUN_08010ea4();
        uVar1 = FUN_08010a70();
        uVar2 = FUN_08010b18(uVar1,0x43800000);
        FUN_08010904(uVar10,uVar2);
        uVar3 = FUN_08010ea4();
        puVar16 = puVar16 + -1;
        uVar10 = *puVar16;
        *puVar9 = uVar3;
        uVar10 = FUN_08010908(uVar1,uVar10);
        puVar9 = puVar9 + 1;
      } while (puVar16 != auStack_7c + 1);
    }
    uVar10 = FUN_0804e220(uVar10,local_188);
    FUN_08010b18(uVar10,0x3e000000);
    uVar1 = FUN_0804e198();
    uVar1 = FUN_08010b18(uVar1,0x41000000);
    uVar10 = FUN_08010904(uVar10,uVar1);
    uVar3 = FUN_08010ea4();
    uVar1 = FUN_08010a70();
    uVar10 = FUN_08010904(uVar10,uVar1);
    if (local_188 < 1) {
      if (local_188 == 0) {
        iVar15 = (int)local_170[iVar13 + 1] >> 8;
        if (0 < iVar15) goto LAB_0804d7e4;
      }
      else {
        iVar4 = FUN_08010e7c(uVar10,0x3f000000);
        iVar15 = 0;
        if (iVar4 != 0) {
          uVar3 = uVar3 + 1;
          if (0 < iVar13) {
            iVar15 = 2;
            goto LAB_0804d7f0;
          }
          uVar10 = FUN_08010904(0x3f800000,uVar10);
          iVar15 = 2;
        }
      }
LAB_0804d6e8:
      iVar4 = FUN_08010e40(uVar10,0);
    }
    else {
      iVar4 = (int)local_170[iVar13 + 1] >> (8U - local_188 & 0xff);
      uVar7 = local_170[iVar13 + 1] - (iVar4 << (8U - local_188 & 0xff));
      iVar15 = (int)uVar7 >> (7U - local_188 & 0xff);
      local_170[iVar13 + 1] = uVar7;
      uVar3 = uVar3 + iVar4;
      if (iVar15 < 1) goto LAB_0804d6e8;
LAB_0804d7e4:
      uVar3 = uVar3 + 1;
      if (iVar13 < 1) {
        bVar20 = false;
      }
      else {
LAB_0804d7f0:
        if (local_170[2] == 0) {
          bVar20 = false;
          if (iVar13 != 1) {
            puVar9 = local_170 + 2;
            iVar4 = 1;
            do {
              puVar9 = puVar9 + 1;
              if (*puVar9 != 0) {
                iVar14 = iVar4 + 1;
                uVar7 = *puVar9;
                goto LAB_0804d80a;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != iVar13);
            bVar20 = false;
          }
        }
        else {
          iVar14 = 1;
          iVar4 = 0;
          uVar7 = local_170[2];
LAB_0804d80a:
          local_170[iVar4 + 2] = 0x100 - uVar7;
          if (iVar14 < iVar13) {
            uVar7 = local_170[iVar14 + 2];
            puVar9 = local_170 + iVar14 + 2;
            while( true ) {
              puVar8 = puVar9 + 1;
              *puVar9 = 0xff - uVar7;
              if (puVar8 == local_170 + iVar13 + 2) break;
              uVar7 = *puVar8;
              puVar9 = puVar8;
            }
          }
          bVar20 = true;
        }
      }
      if (0 < local_188) {
        if (local_188 == 1) {
          local_170[iVar13 + 1] = local_170[iVar13 + 1] & 0x7f;
        }
        else if (local_188 == 2) {
          local_170[iVar13 + 1] = local_170[iVar13 + 1] & 0x3f;
        }
      }
      if ((iVar15 != 2) || (uVar10 = FUN_08010904(0x3f800000,uVar10), !bVar20)) goto LAB_0804d6e8;
      uVar1 = FUN_0804e220(0x3f800000,local_188);
      uVar10 = FUN_08010904(uVar10,uVar1);
      iVar4 = FUN_08010e40(uVar10,0);
    }
    if (iVar4 == 0) {
      uVar10 = FUN_0804e220(uVar10,local_170[0] - local_170[1]);
      iVar6 = FUN_08010e7c(uVar10,0x43800000);
      if (iVar6 == 0) {
        uVar7 = FUN_08010ea4(uVar10);
        local_170[iVar13 + 2] = uVar7;
        iVar4 = iVar13;
      }
      else {
        local_188 = local_188 + 8;
        FUN_08010b18(uVar10,0x3b800000);
        FUN_08010ea4();
        uVar1 = FUN_08010a70();
        uVar2 = FUN_08010b18(uVar1,0x43800000);
        FUN_08010904(uVar10,uVar2);
        uVar7 = FUN_08010ea4();
        local_170[iVar13 + 2] = uVar7;
        uVar7 = FUN_08010ea4(uVar1);
        local_170[iVar13 + 3] = uVar7;
        iVar4 = iVar13 + 1;
      }
      goto LAB_0804d96e;
    }
    iVar4 = iVar13 + -1;
    if (iVar5 <= iVar4) {
      uVar7 = 0;
      puVar9 = local_170 + iVar13 + 0x40000001;
      do {
        puVar8 = puVar9 + -1;
        uVar7 = uVar7 | *puVar9;
        puVar9 = puVar8;
      } while (puVar8 != local_170 + iVar5 + 1);
      if (uVar7 != 0) break;
    }
    if (local_170[iVar5 + 1] == 0) {
      local_198 = 1;
      puVar9 = local_170 + iVar5;
      do {
        uVar3 = *puVar9;
        local_198 = local_198 + 1;
        puVar9 = puVar9 + -1;
      } while (uVar3 == 0);
      local_198 = iVar13 + local_198;
    }
    else {
      local_198 = iVar13 + 1;
    }
    iVar15 = iVar13 + 1;
    puVar16 = (undefined4 *)(param_6 + (local_184 + iVar15 + 0x3fffffff) * 4);
    puVar11 = auStack_118 + param_4 + iVar13;
    puVar18 = auStack_7c + iVar13 + 2;
    do {
      while( true ) {
        puVar16 = puVar16 + 1;
        uVar10 = FUN_08010a70(*puVar16);
        *puVar11 = uVar10;
        puVar17 = puVar11 + 1;
        if (iVar6 < 0) break;
        uVar1 = 0;
        puVar19 = local_190;
        while( true ) {
          puVar11 = puVar11 + -1;
          puVar19 = puVar19 + 1;
          uVar10 = FUN_08010b18(uVar10,*puVar19);
          uVar1 = FUN_08010908(uVar1,uVar10);
          if (puVar19 == local_190 + param_4) break;
          uVar10 = *puVar11;
        }
        *puVar18 = uVar1;
        iVar15 = iVar15 + 1;
        puVar11 = puVar17;
        puVar18 = puVar18 + 1;
        if (local_198 < iVar15) goto LAB_0804d7b6;
      }
      iVar15 = iVar15 + 1;
      *puVar18 = 0;
      puVar11 = puVar17;
      puVar18 = puVar18 + 1;
    } while (iVar15 <= local_198);
LAB_0804d7b6:
    iVar13 = local_198;
  } while( true );
  local_188 = local_188 + -8;
  if (local_170[iVar13 + 1] == 0) {
    puVar9 = local_170 + iVar13 + 0x40000000;
    do {
      uVar7 = *puVar9;
      iVar4 = iVar4 + -1;
      local_188 = local_188 + -8;
      puVar9 = puVar9 + -1;
    } while (uVar7 == 0);
  }
LAB_0804d96e:
  uVar10 = FUN_0804e220(0x3f800000,local_188);
  if (iVar4 < 0) {
    if (param_5 < 3) {
      if (param_5 < 1) {
        if (param_5 != 0) goto LAB_0804da50;
        iVar5 = 0;
        goto LAB_0804da44;
      }
      iVar5 = 0;
      goto LAB_0804db42;
    }
    if (param_5 != 3) goto LAB_0804da50;
  }
  else {
    puVar9 = local_170 + iVar4 + 3;
    puVar16 = auStack_7c + iVar4 + 2;
    do {
      puVar9 = puVar9 + -1;
      uVar1 = FUN_08010a70(*puVar9);
      uVar1 = FUN_08010b18(uVar1,uVar10);
      puVar16 = puVar16 + -1;
      *puVar16 = uVar1;
      uVar10 = FUN_08010b18(uVar10,0x3b800000);
    } while (puVar9 != local_170 + 2);
    puVar16 = auStack_7c + iVar4;
    iVar6 = 0;
    do {
      if (iVar5 < 0) {
        iVar13 = 0;
      }
      else {
        puVar11 = (undefined4 *)&UNK_0805bd14;
        uVar10 = 0x3fc90000;
        iVar13 = 0;
        iVar14 = 0;
        puVar18 = puVar16;
        while( true ) {
          puVar18 = puVar18 + 1;
          uVar10 = FUN_08010b18(uVar10,*puVar18);
          iVar13 = FUN_08010908(iVar13,uVar10);
          iVar14 = iVar14 + 1;
          if ((iVar5 < iVar14) || (iVar6 < iVar14)) break;
          puVar11 = puVar11 + 1;
          uVar10 = *puVar11;
        }
      }
      bVar20 = iVar4 != iVar6;
      local_c8[iVar6] = iVar13;
      puVar16 = puVar16 + -1;
      iVar6 = iVar6 + 1;
    } while (bVar20);
    if (param_5 < 3) {
      if (param_5 < 1) {
        if (param_5 != 0) goto LAB_0804da50;
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (local_c8 != piVar12);
LAB_0804da44:
        if (iVar15 != 0) {
          iVar5 = iVar5 + -0x80000000;
        }
        *param_2 = iVar5;
LAB_0804da50:
        return uVar3 & 7;
      }
      piVar12 = local_c8 + iVar6;
      iVar5 = 0;
      do {
        piVar12 = piVar12 + -1;
        iVar5 = FUN_08010908(iVar5,*piVar12);
      } while (local_c8 != piVar12);
LAB_0804db42:
      if (iVar15 == 0) {
        *param_2 = iVar5;
        iVar5 = FUN_08010904(local_c8[0],iVar5);
        if (iVar4 < 1) goto LAB_0804db72;
LAB_0804db58:
        piVar12 = local_c8;
        iVar6 = 1;
        do {
          piVar12 = piVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (iVar6 <= iVar4);
        if (iVar15 == 0) goto LAB_0804db72;
      }
      else {
        *param_2 = iVar5 + -0x80000000;
        iVar5 = FUN_08010904(local_c8[0],iVar5);
        if (0 < iVar4) goto LAB_0804db58;
      }
      iVar5 = iVar5 + -0x80000000;
LAB_0804db72:
      param_2[1] = iVar5;
      return uVar3 & 7;
    }
    if (param_5 != 3) goto LAB_0804da50;
    if (iVar4 != 0) {
      piVar12 = local_c8 + iVar4;
      iVar5 = local_c8[iVar4];
      do {
        iVar13 = piVar12[-1];
        iVar6 = FUN_08010908(iVar5,iVar13);
        uVar10 = FUN_08010904(iVar13,iVar6);
        iVar5 = FUN_08010908(uVar10,iVar5);
        *piVar12 = iVar5;
        piVar12 = piVar12 + -1;
        *piVar12 = iVar6;
        iVar5 = iVar6;
      } while (local_c8 != piVar12);
      if (1 < iVar4) {
        piVar12 = local_c8 + iVar4;
        iVar5 = local_c8[iVar4];
        do {
          iVar13 = piVar12[-1];
          iVar6 = FUN_08010908(iVar5,iVar13);
          uVar10 = FUN_08010904(iVar13,iVar6);
          iVar5 = FUN_08010908(uVar10,iVar5);
          *piVar12 = iVar5;
          piVar12 = piVar12 + -1;
          *piVar12 = iVar6;
          iVar5 = iVar6;
        } while (local_c8 + 1 != piVar12);
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (local_c8 + 2 != piVar12);
        goto LAB_0804daee;
      }
    }
  }
  iVar5 = 0;
LAB_0804daee:
  if (iVar15 == 0) {
    param_2[2] = iVar5;
    *param_2 = local_c8[0];
    param_2[1] = local_c8[1];
    return uVar3 & 7;
  }
  param_2[2] = iVar5 + -0x80000000;
  *param_2 = local_c8[0] + -0x80000000;
  param_2[1] = local_c8[1] + -0x80000000;
  return uVar3 & 7;
}
