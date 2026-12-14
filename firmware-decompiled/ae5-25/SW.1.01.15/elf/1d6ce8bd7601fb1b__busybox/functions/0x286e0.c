// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009cc2e、FUN_0002635c、FUN_00097564、FUN_0009d744，操作全局量 LAB_00091432_1、LAB_00028a7e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000286e0
// 地址：0x286e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000286e0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  int local_88;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_68;
  int *local_54;
  int *local_48;
  int local_44;
  int local_40 [5];

  puVar19 = (uint *)(param_2 + -1);
  piVar4 = param_3 + -1;
  piVar12 = local_40;
  puVar18 = param_1;
  do {
    uVar25 = 100;
    uVar28 = FUN_00097610(0x670);
    piVar22 = piVar12 + 1;
    *piVar12 = (int)(undefined8 *)uVar28;
    *(undefined8 *)(puVar18 + 2) = 0;
    FUN_0009cc2e(*puVar18,(int)((ulonglong)uVar28 >> 0x20),0,0,0);
    puVar19 = puVar19 + 1;
    *puVar19 = 0;
    *(undefined8 *)uVar28 = 0;
    do {
      uVar13 = 0;
      uVar20 = 0;
      while (uVar13 = FUN_0002635c(puVar18,uVar13), -1 < (int)(uVar13 << 0x16)) {
        uVar20 = uVar20 * 0x7f + (uVar13 & 0x1ff);
      }
      uVar6 = *puVar19;
      *puVar19 = uVar6 + 1;
      if (uVar6 == uVar25) {
        uVar25 = uVar25 * 3 >> 1;
        iVar1 = FUN_00097564(*piVar12,(uVar25 + 3) * 0x10);
        *piVar12 = iVar1;
      }
      puVar7 = (undefined8 *)*piVar12;
      uVar28 = *(undefined8 *)(puVar18 + 2);
      *(uint *)(puVar7 + *puVar19 * 2 + 1) = uVar20 & 0x7fffffff;
      puVar7[*puVar19 * 2] = uVar28;
    } while (-1 < (int)(uVar13 << 0x15));
    puVar2 = (uint *)(puVar7 + *puVar19 * 2);
    uVar25 = *puVar2;
    *puVar2 = uVar25 + 1;
    puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar25);
    puVar3 = puVar7 + *puVar19 * 2;
    uVar25 = (uint)*puVar3;
    if ((int)((ulonglong)*puVar3 >> 0x20) - *(int *)((int)puVar3 + -0xc) ==
        (uint)(uVar25 < *(uint *)(puVar3 + -2)) && uVar25 - *(uint *)(puVar3 + -2) == 1) {
      *puVar19 = *puVar19 - 1;
    }
    iVar1 = FUN_00097610((*puVar19 + 2) * 8);
    piVar4 = piVar4 + 1;
    *piVar4 = iVar1;
    uVar25 = *puVar19;
    puVar3 = (undefined8 *)(iVar1 + -8);
    for (iVar1 = 0; iVar1 <= (int)uVar25; iVar1 = iVar1 + 1) {
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar7;
      puVar7 = puVar7 + 2;
    }
    puVar18 = puVar18 + 4;
    piVar12 = piVar22;
  } while (piVar22 != local_40 + 2);
  iVar1 = *param_2;
  iVar14 = 0x18;
  local_88 = 0;
  while (((local_88 < iVar1 && (local_88 < param_2[1])) &&
         (piVar4 = (int *)(local_40[0] + iVar14), iVar14 = iVar14 + 0x10,
         *piVar4 == *(int *)(local_40[1] + -0x10 + iVar14)))) {
    local_88 = local_88 + 1;
  }
  iVar21 = 0;
  iVar14 = local_40[0] + iVar1 * 0x10;
  while (((iVar21 < iVar1 - local_88 && (iVar21 < param_2[1] - local_88)) &&
         (*(int *)(iVar14 + 8) == *(int *)(local_40[1] + (param_2[1] - iVar21) * 0x10 + 8)))) {
    iVar21 = iVar21 + 1;
    iVar14 = iVar14 + -0x10;
  }
  iVar1 = 0;
  while( true ) {
    iVar8 = (param_2[iVar1] - local_88) - iVar21;
    local_40[iVar1 + 2] = iVar8;
    iVar14 = local_40[iVar1] + local_88 * 0x10;
    local_40[iVar1 + -2] = iVar14;
    for (iVar10 = 0; iVar10 <= iVar8; iVar10 = iVar10 + 1) {
      *(int *)(iVar14 + iVar10 * 0x10) = iVar10;
    }
    FUN_0009d744(iVar14 + 0x10,iVar8,0x10,&LAB_00091432_1);
    if (iVar1 == 1) break;
    iVar1 = 1;
  }
  iVar1 = 1;
  iVar14 = 1;
  while (iVar14 <= local_40[2]) {
    if (local_40[3] < iVar1) goto LAB_00028a7e;
    uVar25 = *(uint *)(local_44 + iVar1 * 0x10 + 8);
    if ((uint)local_48[iVar14 * 4 + 2] < uVar25) {
      local_48[iVar14 * 4 + 2] = 0;
      iVar14 = iVar14 + 1;
    }
    else if (local_48[iVar14 * 4 + 2] == uVar25) {
      local_48[iVar14 * 4 + 2] = iVar1;
      iVar14 = iVar14 + 1;
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
LAB_000288aa:
  iVar1 = 0;
  *(undefined4 *)(local_44 + (local_40[3] + 1) * 0x10 + 8) = 0;
  while( true ) {
    iVar1 = iVar1 + 1;
    if (local_40[3] < iVar1) break;
    *(int *)(local_40[1] + iVar1 * 4) = -*(int *)(local_44 + iVar1 * 0x10);
    iVar14 = iVar1 * 0x10 + -0x10 + local_44;
    while (*(int *)(iVar14 + 0x28) == *(int *)(iVar14 + 0x18)) {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(local_40[1] + iVar1 * 4) = *(undefined4 *)(iVar14 + 0x20);
      iVar14 = iVar14 + 0x10;
    }
  }
  *(undefined4 *)(local_40[1] + iVar1 * 4) = 0xffffffff;
  iVar1 = FUN_00097564(local_40[1],(local_40[3] + 2) * 4);
  iVar10 = (local_40[2] + 1) * 4;
  iVar14 = FUN_00097610(iVar10);
  for (iVar8 = 1; iVar8 <= local_40[2]; iVar8 = iVar8 + 1) {
    *(int *)(iVar14 + local_48[4] * 4) = local_48[6];
    local_48 = local_48 + 4;
  }
  for (iVar8 = 1; iVar8 <= local_40[2]; iVar8 = iVar8 + 1) {
    *(undefined4 *)(local_40[0] + iVar8 * 4) = *(undefined4 *)(iVar14 + iVar8 * 4);
  }
  iVar10 = iVar10 + 4;
  FUN_0008603c();
  iVar14 = FUN_00097564(local_40[0],iVar10);
  iVar8 = FUN_00097610((*param_2 + 2) * 4);
  iVar11 = *param_2;
  iVar15 = param_2[1];
  for (iVar16 = 0; iVar16 <= iVar11; iVar16 = iVar16 + 1) {
    if (local_88 < iVar16) {
      if (iVar11 - iVar21 < iVar16) {
        iVar5 = iVar16 + (iVar15 - iVar11);
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = iVar16;
    }
    *(int *)(iVar8 + iVar16 * 4) = iVar5;
  }
  uVar13 = 0;
  uVar28 = VectorShiftRight(CONCAT44(local_40[2],local_40[2]),0x20);
  uVar25 = 0x3e;
  do {
    uVar23 = (uint)((ulonglong)uVar28 >> 0x20);
    uVar6 = uVar13 * 2;
    uVar13 = uVar6 + 1;
    uVar20 = (uint)((ulonglong)uVar13 * (ulonglong)uVar13 >> 0x20);
    uVar24 = uVar23 >> (uVar25 & 0xff);
    bVar27 = uVar20 <= uVar24;
    if (uVar24 == uVar20) {
      bVar27 = (uint)((ulonglong)uVar13 * (ulonglong)uVar13) <=
               ((uint)uVar28 >> (uVar25 & 0xff) | uVar23 << (0x20 - uVar25 & 0xff) |
               uVar23 >> (uVar25 - 0x20 & 0xff));
    }
    if (!bVar27) {
      uVar13 = uVar6;
    }
    bVar27 = uVar25 != 0;
    uVar25 = uVar25 - 2;
  } while (bVar27);
  if (DAT_000d9a98 << 0x1d < 0) {
    uVar13 = 0xffffffff;
  }
  else if (uVar13 < 0x100) {
    uVar13 = 0x100;
  }
  uVar25 = 1;
  iVar21 = FUN_000976be(0x4b0);
  piVar4 = (int *)FUN_000976be(iVar10);
  local_80 = 0;
  local_7c = 1;
  local_68 = 100;
  while( true ) {
    if (local_40[2] < local_7c) {
      iVar10 = piVar4[local_80];
      while( true ) {
        piVar12 = (int *)(iVar10 * 0xc + iVar21);
        if (piVar12[1] == 0) break;
        *(int *)(iVar8 + (*piVar12 + local_88) * 4) = piVar12[1] + local_88;
        iVar10 = piVar12[2];
      }
      FUN_0008603c(piVar4);
      FUN_0008603c(iVar21);
      *(int *)(iVar8 + (*param_2 + 1) * 4) = param_2[1] + 1;
      FUN_0008603c(iVar14);
      FUN_0008603c(iVar1);
      uVar9 = extraout_r1;
      for (iVar1 = 1; iVar1 <= *param_2; iVar1 = iVar1 + 1) {
        if (*(int *)(iVar8 + iVar1 * 4) != 0) {
          puVar18 = (undefined4 *)(*param_3 + (iVar1 + 0x1fffffff) * 8);
          FUN_00091720(param_1,uVar9,*puVar18,puVar18[1]);
          puVar18 = (undefined4 *)(param_3[1] + (*(int *)(iVar8 + iVar1 * 4) + 0x1fffffff) * 8);
          FUN_00091720(param_1 + 4,extraout_r1_00,*puVar18,puVar18[1]);
          iVar14 = *(int *)(iVar8 + iVar1 * 4) - iVar1;
          uVar9 = extraout_r1_01;
          for (; (iVar1 <= *param_2 && (*(int *)(iVar8 + iVar1 * 4) == iVar14 + iVar1));
              iVar1 = iVar1 + 1) {
            uVar13 = 0;
            uVar25 = 0;
            do {
              uVar25 = FUN_0002635c(param_1,uVar25);
              uVar28 = FUN_0002635c(param_1 + 4,uVar13);
              uVar9 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar13 = (uint)uVar28;
              if (((int)((uVar25 ^ uVar13) << 0x16) < 0) ||
                 (((uVar25 & 0x200) == 0 && (((uVar25 ^ uVar13) & 0x1ff) != 0)))) {
                *(undefined4 *)(iVar8 + iVar1 * 4) = 0;
              }
            } while (-1 < (int)((uVar25 & uVar13) << 0x16));
          }
        }
      }
      return iVar8;
    }
    iVar10 = *(int *)(iVar14 + local_7c * 4);
    if (iVar10 != 0) break;
LAB_00028c0c:
    local_7c = local_7c + 1;
  }
  iVar11 = -*(int *)(iVar1 + iVar10 * 4);
  local_78 = *piVar4;
  local_54 = (int *)(iVar1 + iVar10 * 4);
  local_74 = 0;
  iVar10 = 0;
  do {
    if (*(int *)(local_78 * 0xc + iVar21 + 4) < iVar11) {
      iVar15 = local_80 + 1;
      if (*(int *)(piVar4[local_80] * 0xc + iVar21 + 4) < iVar11) {
        iVar16 = iVar15;
      }
      else {
        iVar5 = iVar15;
        iVar26 = 0;
        while( true ) {
          iVar16 = iVar5;
          do {
            iVar5 = iVar16;
            iVar16 = iVar5 + iVar26 >> 1;
            if (iVar16 <= iVar26) {
              iVar16 = iVar16 + 1;
              goto LAB_00028b70;
            }
            iVar17 = *(int *)(piVar4[iVar16] * 0xc + iVar21 + 4);
          } while (iVar11 < iVar17);
          if (iVar11 <= iVar17) break;
          iVar26 = iVar16;
        }
      }
LAB_00028b70:
      if (iVar10 + 1 != iVar16) {
        local_78 = piVar4[iVar16 + 0x3fffffff];
      }
      if ((local_80 < iVar16) || (iVar11 < *(int *)(piVar4[iVar16] * 0xc + iVar21 + 4))) {
        if (uVar25 == local_68) {
          local_68 = (uVar25 * 0xb) / 10;
          iVar21 = FUN_00097564(iVar21,local_68 * 0xc);
        }
        iVar10 = iVar21 + uVar25 * 0xc;
        *(int *)(iVar21 + uVar25 * 0xc) = local_7c;
        *(int *)(iVar10 + 4) = iVar11;
        *(int *)(iVar10 + 8) = local_78;
        local_78 = piVar4[iVar16];
        piVar4[iVar16] = uVar25;
        uVar25 = uVar25 + 1;
        if (local_80 < iVar16) {
          local_80 = iVar15;
          goto LAB_00028c0c;
        }
        local_74 = local_74 + 1;
        iVar10 = iVar16;
      }
    }
    local_54 = local_54 + 1;
    iVar11 = *local_54;
    if ((iVar11 < 1) || (uVar13 <= local_74)) goto LAB_00028c0c;
  } while( true );
LAB_00028a7e:
  do {
    iVar14 = iVar14 + 1;
    local_48[iVar14 * 4 + -2] = 0;
  } while (iVar14 <= local_40[2]);
  goto LAB_000288aa;
}
