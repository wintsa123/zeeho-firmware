// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024f1f8、FUN_003e7d00，操作全局量 LAB_002535c6、LAB_002531c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_002530f8
// 地址：0x2530f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002530f8(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,uint param_8)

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
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  code *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  undefined *puVar38;
  int iVar39;
  uint local_c8;
  uint local_c4;
  uint local_bc;
  int local_a4;
  uint local_78;
  uint local_60;
  uint local_5c;

  local_bc = (uint)*(byte *)(param_1 + 0xfd4);
  uVar30 = local_bc - 1 & local_bc;
  iVar1 = param_1 + param_7 * 4;
  uVar35 = param_8 & 1;
  iVar31 = uVar35 + 1;
  pcVar32 = *(code **)(iVar1 + 0xab8);
  pcVar2 = *(code **)(iVar1 + 0xabc);
  iVar27 = *(int *)(param_1 + 0x10a0);
  iVar1 = *(int *)(param_1 + 0xfac);
  uVar3 = *(uint *)(param_1 + 0xfd8);
  uVar4 = *(uint *)(param_1 + 0xfe0);
  uVar5 = *(uint *)(param_1 + 0xfdc);
  uVar6 = *(uint *)(param_1 + 0xfe4);
  iVar7 = *(int *)(param_1 + 0xfe8);
  iVar8 = *(int *)(param_1 + 0xfec);
  iVar9 = *(int *)(param_1 + 0xfa8);
  iVar10 = *(int *)(param_1 + 0xfb0);
  local_a4 = param_3;
  if (local_bc == 0) {
    local_c8 = *param_2;
    local_c4 = param_2[1];
LAB_002535c6:
    uVar30 = uVar6;
    if ((int)local_c4 <= (int)uVar6) {
      uVar30 = local_c4;
    }
    if ((int)uVar30 < (int)uVar4) {
      uVar30 = uVar4;
    }
    uVar35 = local_c8 + 1;
    if ((int)uVar5 <= (int)(local_c8 + 1)) {
      uVar35 = uVar5;
    }
    if ((int)uVar35 < (int)uVar3) {
      uVar35 = uVar3;
    }
    iVar11 = uVar35 + uVar30 * 0x800 + iVar10;
    uVar16 = uVar35 + uVar30 * 8 & 0x3f;
    if (iVar11 != *(int *)(iVar9 + uVar16 * 4)) {
      iVar13 = FUN_0024f1f8(param_1,uVar35,uVar30,param_7,8,param_5,param_4,pcVar32,pcVar2,param_8);
      *(int *)(iVar9 + uVar16 * 4) = iVar11;
      *(int *)(iVar1 + uVar16 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar27 + ((uVar35 << iVar31) - iVar7)) +
                         (uint)*(byte *)(iVar27 + ((uVar30 << iVar31) - iVar8))) + iVar13;
      if (iVar13 < local_a4) {
        *param_2 = uVar35;
        param_2[1] = uVar30;
        local_a4 = iVar13;
      }
    }
    uVar35 = uVar5;
    if ((int)local_c8 <= (int)uVar5) {
      uVar35 = local_c8;
    }
    uVar16 = local_c4 + 1;
    if ((int)uVar6 <= (int)(local_c4 + 1)) {
      uVar16 = uVar6;
    }
    if ((int)uVar35 < (int)uVar3) {
      uVar35 = uVar3;
    }
    if ((int)uVar16 < (int)uVar4) {
      uVar16 = uVar4;
    }
    iVar11 = uVar35 + uVar16 * 0x800 + iVar10;
    uVar19 = uVar35 + uVar16 * 8 & 0x3f;
    if (iVar11 != *(int *)(iVar9 + uVar19 * 4)) {
      iVar13 = FUN_0024f1f8(param_1,uVar35,uVar16,param_7,8,param_5,param_4,pcVar32,pcVar2,param_8);
      *(int *)(iVar9 + uVar19 * 4) = iVar11;
      *(int *)(iVar1 + uVar19 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar27 + ((uVar35 << iVar31) - iVar7)) +
                         (uint)*(byte *)(iVar27 + ((uVar16 << iVar31) - iVar8))) + iVar13;
      if (iVar13 < local_a4) {
        *param_2 = uVar35;
        param_2[1] = uVar16;
        local_a4 = iVar13;
      }
    }
    uVar16 = local_c8 - 1;
    if ((int)uVar5 <= (int)(local_c8 - 1)) {
      uVar16 = uVar5;
    }
    if ((int)uVar16 < (int)uVar3) {
      uVar16 = uVar3;
    }
    iVar11 = uVar30 * 0x800 + uVar16 + iVar10;
    uVar3 = uVar30 * 8 + uVar16 & 0x3f;
    if (iVar11 != *(int *)(iVar9 + uVar3 * 4)) {
      iVar13 = FUN_0024f1f8(param_1,uVar16,uVar30,param_7,8,param_5,param_4,pcVar32,pcVar2,param_8);
      *(int *)(iVar9 + uVar3 * 4) = iVar11;
      *(int *)(iVar1 + uVar3 * 4) = iVar13;
      iVar13 = param_6 * ((uint)*(byte *)(iVar27 + ((uVar16 << iVar31) - iVar7)) +
                         (uint)*(byte *)(iVar27 + ((uVar30 << iVar31) - iVar8))) + iVar13;
      if (iVar13 < local_a4) {
        *param_2 = uVar16;
        param_2[1] = uVar30;
        local_a4 = iVar13;
      }
    }
    uVar3 = local_c4 - 1;
    if ((int)uVar6 <= (int)(local_c4 - 1)) {
      uVar3 = uVar6;
    }
    if ((int)uVar3 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar10 = uVar35 + uVar3 * 0x800 + iVar10;
    uVar4 = uVar35 + uVar3 * 8 & 0x3f;
    if (iVar10 != *(int *)(iVar9 + uVar4 * 4)) {
      iVar11 = FUN_0024f1f8(param_1,uVar35,uVar3,param_7,8,param_5,param_4,pcVar32,pcVar2,param_8);
      *(int *)(iVar9 + uVar4 * 4) = iVar10;
      *(int *)(iVar1 + uVar4 * 4) = iVar11;
      iVar11 = param_6 * ((uint)*(byte *)(iVar27 + ((uVar3 << iVar31) - iVar8)) +
                         (uint)*(byte *)(iVar27 + ((uVar35 << iVar31) - iVar7))) + iVar11;
      if (iVar11 < local_a4) {
        *param_2 = uVar35;
        param_2[1] = uVar3;
        local_a4 = iVar11;
      }
    }
    return local_a4;
  }
  iVar11 = param_1 + 0xf48 + param_5 * 0x10;
  uVar16 = uVar35 * 2 + 1;
  piVar17 = (int *)(param_1 + 0x108c);
  iVar21 = param_1 + 0xf48 + param_4 * 0x10;
  piVar12 = (int *)(iVar11 + 0xe8);
  iVar13 = (param_7 + 1) * 0x10;
  local_c8 = *param_2;
  local_c4 = param_2[1];
LAB_002531c4:
  iVar18 = 0;
  puVar38 = &DAT_0049e490;
  iVar22 = -2;
  do {
    uVar19 = iVar18 * local_bc + local_c4;
    uVar23 = iVar22 * local_bc + local_c8;
    if ((int)uVar6 <= (int)uVar19) {
      uVar19 = uVar6;
    }
    uVar14 = uVar4;
    if ((int)uVar4 < (int)uVar19) {
      uVar14 = uVar19;
    }
    if ((int)uVar5 <= (int)uVar23) {
      uVar23 = uVar5;
    }
    uVar19 = uVar3;
    if ((int)uVar3 < (int)uVar23) {
      uVar19 = uVar23;
    }
    uVar23 = uVar19 + uVar14 * 8 & 0x3f;
    iVar18 = uVar19 + uVar14 * 0x800 + iVar10;
    if (iVar18 != *(int *)(iVar9 + uVar23 * 4)) {
      if ((param_8 & 4) == 0) {
        iVar24 = *(int *)(param_1 + 0x1070);
        iVar37 = *(int *)(param_1 + 0x1074);
        iVar22 = (*pcVar32)(param_1,*(undefined4 *)(iVar21 + 0xa8),
                            iVar24 * uVar14 + uVar19 + *piVar12,iVar24,8);
        if ((param_8 & 2) != 0) {
          iVar15 = iVar37 * ((int)uVar14 >> 1) + ((int)uVar19 >> 1);
          iVar29 = ((uVar19 & 1) + (uVar14 & 1) * 2) * 4;
          iVar36 = *(int *)(param_1 + 4000) + iVar24 * 0x10;
          (**(code **)(*piVar17 + iVar29 + iVar13))
                    (iVar36,*(int *)(iVar11 + 0xec) + iVar15,iVar37,4);
          (**(code **)(iVar29 + *piVar17 + iVar13))
                    (iVar36 + 8,*(int *)(iVar11 + 0xf0) + iVar15,iVar37,4);
          iVar24 = (*pcVar2)(param_1,iVar36,*(undefined4 *)(iVar21 + 0xac),iVar37,4);
          iVar37 = (*pcVar2)(param_1,iVar36 + 8,*(undefined4 *)(iVar21 + 0xb0),iVar37,4);
          iVar22 = iVar22 + iVar24 + iVar37;
        }
      }
      else {
        iVar22 = uVar19 << iVar31;
        iVar37 = uVar14 << iVar31;
        if (((((int)uVar19 < *(int *)(param_1 + 0xfd8)) ||
             (*(int *)(param_1 + 0xfdc) << iVar31 < iVar22)) ||
            ((int)uVar14 < *(int *)(param_1 + 0xfe0))) ||
           (*(int *)(param_1 + 0xfe4) << iVar31 < iVar37)) {
          iVar22 = 0x20000000;
        }
        else {
          iVar24 = *(int *)(param_1 + 0x1070);
          uVar25 = (uint)*(ushort *)(param_1 + 0x1618);
          uVar26 = (uint)*(ushort *)(param_1 + 0x161a);
          if (*(int *)(param_1 + 0xdcc) == 1) {
            uVar20 = 0;
            iVar15 = param_1;
            do {
              uVar34 = *(int *)(iVar15 + 0xf70) + iVar22;
              uVar28 = *(int *)(iVar15 + 0xf74) + iVar37;
              if (iVar22 == 0) {
                iVar29 = FUN_003e7d00(*(int *)(iVar15 + 0xf50) * (uVar26 - uVar25),uVar25);
                local_60 = iVar29 + ((uVar20 & 1) << uVar35 + 4);
              }
              else {
                local_60 = uVar34 - *(int *)(iVar15 + 0xf50);
              }
              if (iVar37 == 0) {
                iVar29 = FUN_003e7d00(*(int *)(iVar15 + 0xf54) * (uVar26 - uVar25),uVar25);
                uVar33 = iVar29 + (((int)uVar20 >> 1) << uVar35 + 4);
              }
              else {
                uVar33 = uVar28 - *(int *)(iVar15 + 0xf54);
              }
              iVar29 = (uVar34 & uVar16) + ((uVar28 & uVar16) << iVar31);
              iVar36 = *(int *)(param_1 + 4000) + (((int)uVar20 >> 1) * iVar24 + (uVar20 & 1)) * 8;
              iVar39 = ((uVar16 & uVar33) << iVar31) + (local_60 & uVar16);
              if (uVar35 == 0) {
                (**(code **)(*piVar17 + iVar29 * 4 + 0x10))
                          (iVar36,*piVar12 + iVar24 * ((int)uVar28 >> 1) + ((int)uVar34 >> 1),iVar24
                           ,8);
                (**(code **)(*(int *)(param_1 + 0x1090) + iVar39 * 4 + 0x10))
                          (iVar36,*(int *)(iVar11 + 0x108) +
                                  iVar24 * ((int)uVar33 >> 1) + ((int)local_60 >> 1),iVar24,8);
              }
              else {
                (**(code **)(*(int *)(param_1 + 0x1094) + iVar29 * 4 + 0x40))
                          (iVar36,iVar24 * ((int)uVar28 >> 2) + ((int)uVar34 >> 2) + *piVar12,iVar24
                          );
                (**(code **)(*(int *)(param_1 + 0x1098) + iVar39 * 4 + 0x40))
                          (iVar36,iVar24 * ((int)uVar33 >> 2) + ((int)local_60 >> 2) +
                                  *(int *)(iVar11 + 0x108),iVar24);
              }
              uVar20 = uVar20 + 1;
              iVar15 = iVar15 + 8;
            } while (uVar20 != 4);
          }
          else {
            uVar20 = iVar22 + *(int *)(param_1 + 0xf70);
            uVar28 = *(int *)(param_1 + 0xf74) + iVar37;
            if (iVar22 == 0) {
              local_5c = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar26 - uVar25));
              if (iVar37 == 0) goto LAB_002539dc;
LAB_002532b4:
              local_78 = uVar28 - *(int *)(param_1 + 0xf54);
            }
            else {
              local_5c = uVar20 - *(int *)(param_1 + 0xf50);
              if (iVar37 != 0) goto LAB_002532b4;
LAB_002539dc:
              local_78 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar26 - uVar25));
            }
            iVar37 = ((uVar16 & local_78) << iVar31) + (uVar16 & local_5c);
            iVar22 = ((uVar16 & uVar28) << iVar31) + (uVar20 & uVar16);
            if (uVar35 == 0) {
              (**(code **)(*piVar17 + iVar22 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         *piVar12 + iVar24 * ((int)uVar28 >> 1) + ((int)uVar20 >> 1),iVar24,0x10);
              (**(code **)(*(int *)(param_1 + 0x1090) + iVar37 * 4))
                        (*(undefined4 *)(param_1 + 4000),
                         *(int *)(iVar11 + 0x108) +
                         iVar24 * ((int)local_78 >> 1) + ((int)local_5c >> 1),iVar24,0x10);
            }
            else {
              iVar22 = iVar22 * 4;
              iVar15 = iVar24 * ((int)uVar28 >> 2);
              iVar29 = ((int)uVar20 >> 2) + iVar15;
              iVar37 = iVar37 * 4;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar22 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*piVar12 + iVar29,iVar24);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar22 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar29 + 8 + *piVar12,iVar24);
              iVar29 = iVar24 * 8;
              iVar15 = iVar15 + ((int)uVar20 >> 2) + iVar29;
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar22 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar29,*piVar12 + iVar15,iVar24);
              (**(code **)(*(int *)(param_1 + 0x1094) + iVar22 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar29 + 8,*piVar12 + iVar15 + 8,iVar24);
              iVar15 = iVar24 * ((int)local_78 >> 2);
              iVar22 = ((int)local_5c >> 2) + iVar15;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                        (*(undefined4 *)(param_1 + 4000),*(int *)(iVar11 + 0x108) + iVar22,iVar24);
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                        (*(int *)(param_1 + 4000) + 8,iVar22 + 8 + *(int *)(iVar11 + 0x108),iVar24);
              iVar15 = iVar29 + ((int)local_5c >> 2) + iVar15;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar29,*(int *)(iVar11 + 0x108) + iVar15,iVar24)
              ;
              (**(code **)(*(int *)(param_1 + 0x1098) + iVar37 + 0x40))
                        (*(int *)(param_1 + 4000) + iVar29 + 8,iVar15 + 8 + *(int *)(iVar11 + 0x108)
                         ,iVar24);
            }
          }
          iVar22 = (*pcVar32)(param_1,*(undefined4 *)(param_1 + 4000),*(undefined4 *)(iVar21 + 0xa8)
                              ,iVar24,0x10);
        }
      }
      *(int *)(iVar9 + uVar23 * 4) = iVar18;
      *(int *)(iVar1 + uVar23 * 4) = iVar22;
      iVar22 = param_6 * ((uint)*(byte *)(iVar27 + ((uVar19 << iVar31) - iVar7)) +
                         (uint)*(byte *)(iVar27 + ((uVar14 << iVar31) - iVar8))) + iVar22;
      if (iVar22 < local_a4) {
        *param_2 = uVar19;
        param_2[1] = uVar14;
        local_a4 = iVar22;
      }
    }
    if (puVar38 == &DAT_0049e4c8) break;
    iVar22 = *(int *)(puVar38 + 8);
    iVar18 = *(int *)(puVar38 + 0xc);
    puVar38 = puVar38 + 8;
  } while( true );
  if ((*param_2 != local_c8) || (param_2[1] != local_c4)) {
    local_c8 = *param_2;
    local_c4 = param_2[1];
    goto LAB_002531c4;
  }
  if (uVar30 == 0) {
    local_bc = (int)local_bc >> 1;
  }
  else {
    local_bc = local_bc - 1;
  }
  if (local_bc == 0) goto LAB_002535c6;
  goto LAB_002531c4;
}
