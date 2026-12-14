// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8、FUN_003e7d00，操作全局量 LAB_00253f46、LAB_00253b3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00253a68
// 地址：0x253a68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00253a68(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,uint param_9)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  code *pcVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  undefined *puVar39;
  int iVar40;
  int local_cc;
  uint local_c8;
  uint local_c4;
  uint local_bc;
  int local_a0;
  uint local_74;
  uint local_5c;
  uint local_50;

  local_bc = (uint)*(byte *)(param_1 + 0xfd4);
  uVar31 = local_bc - 1 & local_bc;
  iVar1 = param_1 + param_7 * 4;
  uVar36 = param_9 & 1;
  iVar32 = uVar36 + 1;
  pcVar33 = *(code **)(iVar1 + 0xab8);
  pcVar2 = *(code **)(iVar1 + 0xabc);
  iVar28 = *(int *)(param_1 + 0x10a0);
  iVar1 = *(int *)(param_1 + 0xfac);
  uVar3 = *(uint *)(param_1 + 0xfd8);
  uVar4 = *(uint *)(param_1 + 0xfe0);
  uVar5 = *(uint *)(param_1 + 0xfdc);
  uVar6 = *(uint *)(param_1 + 0xfe4);
  iVar7 = *(int *)(param_1 + 0xfe8);
  iVar8 = *(int *)(param_1 + 0xfec);
  iVar9 = *(int *)(param_1 + 0xfa8);
  iVar10 = *(int *)(param_1 + 0xfb0);
  local_a0 = param_3;
  if (local_bc == 0) {
    local_c8 = *param_2;
    local_c4 = param_2[1];
LAB_00253f46:
    uVar31 = uVar6;
    if ((int)local_c4 <= (int)uVar6) {
      uVar31 = local_c4;
    }
    if ((int)uVar31 < (int)uVar4) {
      uVar31 = uVar4;
    }
    uVar36 = local_c8 + 1;
    if ((int)uVar5 <= (int)(local_c8 + 1)) {
      uVar36 = uVar5;
    }
    if ((int)uVar36 < (int)uVar3) {
      uVar36 = uVar3;
    }
    iVar11 = uVar31 * 0x800 + uVar36 + iVar10;
    uVar16 = uVar31 * 8 + uVar36 & 0x3f;
    if (*(int *)(iVar9 + uVar16 * 4) != iVar11) {
      iVar13 = FUN_0024f1f8(param_1,uVar36,uVar31,param_7,param_8,param_5,param_4,pcVar33,pcVar2,
                            param_9);
      *(int *)(iVar9 + uVar16 * 4) = iVar11;
      *(int *)(iVar1 + uVar16 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar28 + ((uVar36 << iVar32) - iVar7)) +
                         (uint)*(byte *)(iVar28 + ((uVar31 << iVar32) - iVar8))) + iVar13;
      if (iVar13 < local_a0) {
        *param_2 = uVar36;
        param_2[1] = uVar31;
        local_a0 = iVar13;
      }
    }
    uVar36 = uVar5;
    if ((int)local_c8 <= (int)uVar5) {
      uVar36 = local_c8;
    }
    uVar16 = local_c4 + 1;
    if ((int)uVar6 <= (int)(local_c4 + 1)) {
      uVar16 = uVar6;
    }
    if ((int)uVar36 < (int)uVar3) {
      uVar36 = uVar3;
    }
    if ((int)uVar16 < (int)uVar4) {
      uVar16 = uVar4;
    }
    iVar11 = uVar36 + uVar16 * 0x800 + iVar10;
    uVar20 = uVar36 + uVar16 * 8 & 0x3f;
    if (*(int *)(iVar9 + uVar20 * 4) != iVar11) {
      iVar13 = FUN_0024f1f8(param_1,uVar36,uVar16,param_7,param_8,param_5,param_4,pcVar33,pcVar2,
                            param_9);
      *(int *)(iVar9 + uVar20 * 4) = iVar11;
      *(int *)(iVar1 + uVar20 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar28 + ((uVar36 << iVar32) - iVar7)) +
                         (uint)*(byte *)(iVar28 + ((uVar16 << iVar32) - iVar8))) + iVar13;
      if (iVar13 < local_a0) {
        *param_2 = uVar36;
        param_2[1] = uVar16;
        local_a0 = iVar13;
      }
    }
    uVar16 = local_c8 - 1;
    if ((int)uVar5 <= (int)(local_c8 - 1)) {
      uVar16 = uVar5;
    }
    if ((int)uVar16 < (int)uVar3) {
      uVar16 = uVar3;
    }
    iVar11 = uVar31 * 0x800 + uVar16 + iVar10;
    uVar3 = uVar31 * 8 + uVar16 & 0x3f;
    if (*(int *)(iVar9 + uVar3 * 4) != iVar11) {
      iVar13 = FUN_0024f1f8(param_1,uVar16,uVar31,param_7,param_8,param_5,param_4,pcVar33,pcVar2,
                            param_9);
      *(int *)(iVar9 + uVar3 * 4) = iVar11;
      *(int *)(iVar1 + uVar3 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar28 + ((uVar16 << iVar32) - iVar7)) +
                         (uint)*(byte *)(iVar28 + ((uVar31 << iVar32) - iVar8))) + iVar13;
      if (iVar13 < local_a0) {
        *param_2 = uVar16;
        param_2[1] = uVar31;
        local_a0 = iVar13;
      }
    }
    uVar3 = local_c4 - 1;
    if ((int)uVar6 <= (int)(local_c4 - 1)) {
      uVar3 = uVar6;
    }
    if ((int)uVar3 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar10 = uVar36 + uVar3 * 0x800 + iVar10;
    uVar4 = uVar36 + uVar3 * 8 & 0x3f;
    if (*(int *)(iVar9 + uVar4 * 4) != iVar10) {
      iVar11 = FUN_0024f1f8(param_1,uVar36,uVar3,param_7,param_8,param_5,param_4,pcVar33,pcVar2,
                            param_9);
      *(int *)(iVar9 + uVar4 * 4) = iVar10;
      *(int *)(iVar1 + uVar4 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar28 + ((uVar3 << iVar32) - iVar8)) +
                         (uint)*(byte *)(iVar28 + ((uVar36 << iVar32) - iVar7))) + iVar11;
      if (iVar11 < local_a0) {
        *param_2 = uVar36;
        param_2[1] = uVar3;
        local_a0 = iVar11;
      }
    }
    return local_a0;
  }
  iVar11 = param_1 + 0xf48 + param_5 * 0x10;
  uVar16 = uVar36 * 2 + 1;
  piVar17 = (int *)(param_1 + 0x108c);
  iVar22 = param_1 + 0xf48 + param_4 * 0x10;
  piVar12 = (int *)(iVar11 + 0xe8);
  iVar13 = (param_7 + 1) * 0x10;
  iVar18 = param_8 >> 1;
  local_c8 = *param_2;
  local_c4 = param_2[1];
LAB_00253b3c:
  iVar19 = 0;
  puVar39 = &DAT_0049e490;
  iVar23 = -2;
  do {
    uVar20 = iVar19 * local_bc + local_c4;
    uVar24 = iVar23 * local_bc + local_c8;
    if ((int)uVar6 <= (int)uVar20) {
      uVar20 = uVar6;
    }
    uVar14 = uVar4;
    if ((int)uVar4 < (int)uVar20) {
      uVar14 = uVar20;
    }
    if ((int)uVar5 <= (int)uVar24) {
      uVar24 = uVar5;
    }
    uVar20 = uVar3;
    if ((int)uVar3 < (int)uVar24) {
      uVar20 = uVar24;
    }
    uVar24 = uVar20 + uVar14 * 8 & 0x3f;
    iVar19 = uVar20 + uVar14 * 0x800 + iVar10;
    if (*(int *)(iVar9 + uVar24 * 4) != iVar19) {
      if ((param_9 & 4) == 0) {
        iVar25 = *(int *)(param_1 + 0x1070);
        iVar38 = *(int *)(param_1 + 0x1074);
        iVar23 = (*pcVar33)(param_1,*(undefined4 *)(iVar22 + 0xa8),
                            iVar25 * uVar14 + uVar20 + *piVar12,iVar25,param_8);
        if ((param_9 & 2) != 0) {
          iVar15 = iVar38 * ((int)uVar14 >> 1) + ((int)uVar20 >> 1);
          iVar30 = ((uVar20 & 1) + (uVar14 & 1) * 2) * 4;
          iVar37 = *(int *)(param_1 + 4000) + iVar25 * 0x10;
          (**(code **)(*piVar17 + iVar30 + iVar13))
                    (iVar37,*(int *)(iVar11 + 0xec) + iVar15,iVar38,iVar18);
          (**(code **)(iVar30 + *piVar17 + iVar13))
                    (iVar37 + 8,*(int *)(iVar11 + 0xf0) + iVar15,iVar38,iVar18);
          iVar25 = (*pcVar2)(param_1,iVar37,*(undefined4 *)(iVar22 + 0xac),iVar38,iVar18);
          iVar38 = (*pcVar2)(param_1,iVar37 + 8,*(undefined4 *)(iVar22 + 0xb0),iVar38,iVar18);
          iVar23 = iVar23 + iVar25 + iVar38;
        }
      }
      else {
        iVar23 = uVar20 << iVar32;
        iVar38 = uVar14 << iVar32;
        if (((((int)uVar20 < *(int *)(param_1 + 0xfd8)) ||
             (*(int *)(param_1 + 0xfdc) << iVar32 < iVar23)) ||
            ((int)uVar14 < *(int *)(param_1 + 0xfe0))) ||
           (*(int *)(param_1 + 0xfe4) << iVar32 < iVar38)) {
          iVar23 = 0x20000000;
        }
        else {
          iVar25 = *(int *)(param_1 + 0x1070);
          uVar26 = (uint)*(ushort *)(param_1 + 0x1618);
          uVar27 = (uint)*(ushort *)(param_1 + 0x161a);
          if (*(int *)(param_1 + 0xdcc) == 1) {
            uVar21 = 0;
            iVar15 = param_1;
            do {
              uVar35 = *(int *)(iVar15 + 0xf70) + iVar23;
              uVar29 = *(int *)(iVar15 + 0xf74) + iVar38;
              if (iVar23 == 0) {
                iVar30 = FUN_003e7d00(*(int *)(iVar15 + 0xf50) * (uVar27 - uVar26),uVar26);
                local_5c = iVar30 + ((uVar21 & 1) << uVar36 + 4);
              }
              else {
                local_5c = uVar35 - *(int *)(iVar15 + 0xf50);
              }
              if (iVar38 == 0) {
                iVar30 = FUN_003e7d00(*(int *)(iVar15 + 0xf54) * (uVar27 - uVar26),uVar26);
                uVar34 = iVar30 + (((int)uVar21 >> 1) << uVar36 + 4);
              }
              else {
                uVar34 = uVar29 - *(int *)(iVar15 + 0xf54);
              }
              iVar30 = (uVar35 & uVar16) + ((uVar29 & uVar16) << iVar32);
              iVar37 = *(int *)(param_1 + 4000) + (((int)uVar21 >> 1) * iVar25 + (uVar21 & 1)) * 8;
              iVar40 = ((uVar16 & uVar34) << iVar32) + (local_5c & uVar16);
              if (uVar36 == 0) {
                (**(code **)(*piVar17 + iVar30 * 4 + 0x10))
                          (iVar37,*piVar12 + iVar25 * ((int)uVar29 >> 1) + ((int)uVar35 >> 1),iVar25
                           ,8);
                (**(code **)(*(int *)(param_1 + 0x1090) + iVar40 * 4 + 0x10))
                          (iVar37,*(int *)(iVar11 + 0x108) +
                                  iVar25 * ((int)uVar34 >> 1) + ((int)local_5c >> 1),iVar25,8);
              }
              else {
                (**(code **)(*(int *)(param_1 + 0x1094) + iVar30 * 4 + 0x40))
                          (iVar37,iVar25 * ((int)uVar29 >> 2) + ((int)uVar35 >> 2) + *piVar12,iVar25
                          );
                (**(code **)(*(int *)(param_1 + 0x1098) + iVar40 * 4 + 0x40))
                          (iVar37,iVar25 * ((int)uVar34 >> 2) + ((int)local_5c >> 2) +
                                  *(int *)(iVar11 + 0x108),iVar25);
              }
              uVar21 = uVar21 + 1;
              iVar15 = iVar15 + 8;
            } while (uVar21 != 4);
          }
          else {
            uVar21 = *(int *)(param_1 + 0xf70) + iVar23;
            uVar29 = *(int *)(param_1 + 0xf74) + iVar38;
            if (iVar23 == 0) {
              local_50 = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar27 - uVar26));
              if (iVar38 == 0) goto LAB_00254350;
LAB_00253c30:
              local_74 = uVar29 - *(int *)(param_1 + 0xf54);
            }
            else {
              local_50 = uVar21 - *(int *)(param_1 + 0xf50);
              if (iVar38 != 0) goto LAB_00253c30;
LAB_00254350:
              local_74 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar27 - uVar26));
            }
            iVar23 = ((uVar16 & uVar29) << iVar32) + (uVar16 & uVar21);
            iVar38 = ((uVar16 & local_74) << iVar32) + (uVar16 & local_50);
            if (uVar36 == 0) {
              (**(code **)(*piVar17 + iVar23 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         iVar25 * ((int)uVar29 >> 1) + ((int)uVar21 >> 1) + *piVar12,iVar25,0x10);
              (**(code **)(*(int *)(param_1 + 0x1090) + iVar38 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         iVar25 * ((int)local_74 >> 1) + ((int)local_50 >> 1) +
                         *(int *)(iVar11 + 0x108),iVar25,0x10);
            }
            else {
              iVar23 = iVar23 * 4;
              iVar15 = iVar25 * ((int)uVar29 >> 2);
              iVar30 = ((int)uVar21 >> 2) + iVar15;
              iVar38 = iVar38 * 4;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar23 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*piVar12 + iVar30,iVar25);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar23 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar30 + 8 + *piVar12,iVar25);
              iVar30 = iVar25 * 8;
              iVar15 = iVar15 + ((int)uVar21 >> 2) + iVar30;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar23 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar30,*piVar12 + iVar15,iVar25);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar23 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar30 + 8,*piVar12 + iVar15 + 8,iVar25);
              iVar23 = iVar25 * ((int)local_74 >> 2);
              iVar15 = ((int)local_50 >> 2) + iVar23;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar38 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*(int *)(iVar11 + 0x108) + iVar15,iVar25);
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar38 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar15 + 8 + *(int *)(iVar11 + 0x108),iVar25);
              iVar23 = iVar30 + ((int)local_50 >> 2) + iVar23;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar38 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar30,*(int *)(iVar11 + 0x108) + iVar23,iVar25)
              ;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar38 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar30 + 8,iVar23 + 8 + *(int *)(iVar11 + 0x108)
                         ,iVar25);
            }
          }
          iVar23 = (*pcVar33)(param_1,*(undefined4 *)(param_1 + 4000),*(undefined4 *)(iVar22 + 0xa8)
                              ,iVar25,0x10);
        }
      }
      local_cc = uVar20 << iVar32;
      *(int *)(iVar9 + uVar24 * 4) = iVar19;
      *(int *)(iVar1 + uVar24 * 4) = iVar23;
      iVar23 = param_6 * ((uint)*(byte *)(iVar28 + (local_cc - iVar7)) +
                         (uint)*(byte *)(iVar28 + ((uVar14 << iVar32) - iVar8))) + iVar23;
      if (iVar23 < local_a0) {
        *param_2 = uVar20;
        param_2[1] = uVar14;
        local_a0 = iVar23;
      }
    }
    if (puVar39 == &DAT_0049e4c8) break;
    iVar23 = *(int *)(puVar39 + 8);
    iVar19 = *(int *)(puVar39 + 0xc);
    puVar39 = puVar39 + 8;
  } while( true );
  if ((*param_2 != local_c8) || (param_2[1] != local_c4)) {
    local_c8 = *param_2;
    local_c4 = param_2[1];
    goto LAB_00253b3c;
  }
  if (uVar31 == 0) {
    local_bc = (int)local_bc >> 1;
  }
  else {
    local_bc = local_bc - 1;
  }
  if (local_bc == 0) goto LAB_00253f46;
  goto LAB_00253b3c;
}
