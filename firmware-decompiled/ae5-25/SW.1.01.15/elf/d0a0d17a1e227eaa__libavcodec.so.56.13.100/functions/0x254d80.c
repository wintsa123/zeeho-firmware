// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_0024f1f8，操作全局量 LAB_00255688、LAB_00254f4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00254d80
// 地址：0x254d80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00254d80(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  uint local_cc;
  int local_c4;
  uint local_a4;
  uint local_7c;

  uVar1 = (uint)*(byte *)(param_1 + 0xfd4);
  uVar38 = *(uint *)(param_1 + 0xfe0);
  uVar3 = -uVar1;
  iVar29 = param_1 + param_7 * 4;
  uVar27 = *(uint *)(param_1 + 0xfe4);
  uVar26 = uVar38;
  if ((int)uVar38 < (int)uVar3) {
    uVar26 = uVar3;
  }
  uVar4 = uVar27;
  if ((int)uVar1 <= (int)uVar27) {
    uVar4 = uVar1;
  }
  uVar7 = param_9 & 1;
  iVar9 = *(int *)(param_1 + 0x10a0);
  uVar34 = *(uint *)(param_1 + 0xfdc);
  iVar10 = uVar7 + 1;
  pcVar11 = *(code **)(iVar29 + 0xab8);
  pcVar12 = *(code **)(iVar29 + 0xabc);
  uVar30 = *(uint *)(param_1 + 0xfd8);
  iVar13 = *(int *)(param_1 + 0xfac);
  iVar14 = *(int *)(param_1 + 0xfe8);
  iVar15 = *(int *)(param_1 + 0xfec);
  iVar29 = *(int *)(param_1 + 0xfa8);
  iVar16 = *(int *)(param_1 + 0xfb0);
  local_c4 = param_3;
  if ((int)uVar26 <= (int)uVar4) {
    iVar35 = param_1 + 0xf48 + param_5 * 0x10;
    iVar17 = param_1 + 0xf48 + param_4 * 0x10;
    iVar18 = (param_7 + 1) * 0x10;
    if ((int)uVar3 < (int)uVar30) {
      uVar3 = uVar30;
    }
    uVar19 = uVar7 * 2 + 1;
    if ((int)uVar34 <= (int)uVar1) {
      uVar1 = uVar34;
    }
    piVar5 = (int *)(iVar35 + 0xe8);
    piVar20 = (int *)(param_1 + 0x108c);
    iVar21 = param_8 >> 1;
    iVar22 = uVar26 << 3;
    do {
      if ((int)uVar3 <= (int)uVar1) {
        iVar6 = uVar26 << iVar10;
        uVar8 = uVar26 & 1;
        iVar43 = uVar3 + iVar16 + uVar26 * 0x800;
        iVar23 = (int)uVar26 >> 1;
        uVar41 = uVar3;
        do {
          uVar44 = iVar22 + uVar41 & 0x3f;
          if (*(int *)(iVar29 + uVar44 * 4) != iVar43) {
            if ((param_9 & 4) == 0) {
              iVar39 = *(int *)(param_1 + 0x1070);
              iVar31 = *(int *)(param_1 + 0x1074);
              iVar2 = (*pcVar11)(param_1,*(undefined4 *)(iVar17 + 0xa8),
                                 iVar39 * uVar26 + uVar41 + *piVar5,iVar39,param_8);
              if ((param_9 & 2) != 0) {
                iVar32 = ((uVar41 & 1) + uVar8 * 2) * 4;
                iVar40 = *(int *)(param_1 + 4000) + iVar39 * 0x10;
                iVar39 = iVar23 * iVar31 + ((int)uVar41 >> 1);
                (**(code **)(*piVar20 + iVar32 + iVar18))
                          (iVar40,*(int *)(iVar35 + 0xec) + iVar39,iVar31,iVar21);
                (**(code **)(iVar32 + *piVar20 + iVar18))
                          (iVar40 + 8,*(int *)(iVar35 + 0xf0) + iVar39,iVar31,iVar21);
                iVar39 = (*pcVar12)(param_1,iVar40,*(undefined4 *)(iVar17 + 0xac),iVar31,iVar21);
                iVar31 = (*pcVar12)(param_1,iVar40 + 8,*(undefined4 *)(iVar17 + 0xb0),iVar31,iVar21)
                ;
                iVar2 = iVar2 + iVar39 + iVar31;
              }
            }
            else {
              iVar2 = uVar41 << iVar10;
              if (((((int)uVar41 < *(int *)(param_1 + 0xfd8)) ||
                   (*(int *)(param_1 + 0xfdc) << iVar10 < iVar2)) ||
                  ((int)uVar26 < *(int *)(param_1 + 0xfe0))) ||
                 (*(int *)(param_1 + 0xfe4) << iVar10 < iVar6)) {
                iVar2 = 0x20000000;
              }
              else {
                iVar31 = *(int *)(param_1 + 0x1070);
                uVar24 = (uint)*(ushort *)(param_1 + 0x1618);
                uVar25 = (uint)*(ushort *)(param_1 + 0x161a);
                if (*(int *)(param_1 + 0xdcc) == 1) {
                  uVar28 = 0;
                  iVar39 = param_1;
                  do {
                    uVar37 = *(int *)(iVar39 + 0xf70) + iVar2;
                    uVar36 = *(int *)(iVar39 + 0xf74) + iVar6;
                    if (iVar2 == 0) {
                      iVar32 = FUN_003e7d00(*(int *)(iVar39 + 0xf50) * (uVar25 - uVar24),uVar24);
                      local_cc = iVar32 + ((uVar28 & 1) << uVar7 + 4);
                    }
                    else {
                      local_cc = uVar37 - *(int *)(iVar39 + 0xf50);
                    }
                    if (iVar6 == 0) {
                      iVar32 = FUN_003e7d00(*(int *)(iVar39 + 0xf54) * (uVar25 - uVar24),uVar24);
                      uVar33 = iVar32 + (((int)uVar28 >> 1) << uVar7 + 4);
                    }
                    else {
                      uVar33 = uVar36 - *(int *)(iVar39 + 0xf54);
                    }
                    iVar32 = (uVar37 & uVar19) + ((uVar36 & uVar19) << iVar10);
                    iVar40 = *(int *)(param_1 + 4000) +
                             (((int)uVar28 >> 1) * iVar31 + (uVar28 & 1)) * 8;
                    iVar42 = ((uVar19 & uVar33) << iVar10) + (local_cc & uVar19);
                    if (uVar7 == 0) {
                      (**(code **)(*piVar20 + iVar32 * 4 + 0x10))
                                (iVar40,*piVar5 + iVar31 * ((int)uVar36 >> 1) + ((int)uVar37 >> 1),
                                 iVar31,8);
                      (**(code **)(*(int *)(param_1 + 0x1090) + iVar42 * 4 + 0x10))
                                (iVar40,*(int *)(iVar35 + 0x108) +
                                        iVar31 * ((int)uVar33 >> 1) + ((int)local_cc >> 1),iVar31,8)
                      ;
                    }
                    else {
                      (**(code **)(*(int *)(param_1 + 0x1094) + iVar32 * 4 + 0x40))
                                (iVar40,iVar31 * ((int)uVar36 >> 2) + ((int)uVar37 >> 2) + *piVar5,
                                 iVar31);
                      (**(code **)(*(int *)(param_1 + 0x1098) + iVar42 * 4 + 0x40))
                                (iVar40,iVar31 * ((int)uVar33 >> 2) + ((int)local_cc >> 2) +
                                        *(int *)(iVar35 + 0x108),iVar31);
                    }
                    uVar28 = uVar28 + 1;
                    iVar39 = iVar39 + 8;
                  } while (uVar28 != 4);
                }
                else {
                  uVar36 = *(int *)(param_1 + 0xf70) + iVar2;
                  uVar28 = *(int *)(param_1 + 0xf74) + iVar6;
                  if (iVar2 == 0) {
                    local_7c = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar25 - uVar24));
                    if (iVar6 == 0) goto LAB_00255688;
LAB_00254f4a:
                    local_a4 = uVar28 - *(int *)(param_1 + 0xf54);
                  }
                  else {
                    local_7c = uVar36 - *(int *)(param_1 + 0xf50);
                    if (iVar6 != 0) goto LAB_00254f4a;
LAB_00255688:
                    local_a4 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar25 - uVar24));
                  }
                  iVar39 = ((uVar19 & local_a4) << iVar10) + (uVar19 & local_7c);
                  iVar2 = ((uVar19 & uVar28) << iVar10) + (uVar19 & uVar36);
                  if (uVar7 == 0) {
                    (**(code **)(*piVar20 + iVar2 * 4))
                              (*(undefined4 *)(param_1 + 4000),
                               *piVar5 + iVar31 * ((int)uVar28 >> 1) + ((int)uVar36 >> 1),iVar31,
                               0x10);
                    (**(code **)(*(int *)(param_1 + 0x1090) + iVar39 * 4))
                              (*(undefined4 *)(param_1 + 4000),
                               *(int *)(iVar35 + 0x108) +
                               iVar31 * ((int)local_a4 >> 1) + ((int)local_7c >> 1),iVar31,0x10);
                  }
                  else {
                    iVar2 = iVar2 * 4;
                    iVar40 = iVar31 * ((int)uVar28 >> 2);
                    iVar39 = iVar39 * 4;
                    iVar32 = ((int)uVar36 >> 2) + iVar40;
                    (**(code **)(*(int *)(param_1 + 0x1094) + iVar2 + 0x40))
                              (*(undefined4 *)(param_1 + 4000),*piVar5 + iVar32,iVar31);
                    (**(code **)(*(int *)(param_1 + 0x1094) + iVar2 + 0x40))
                              (*(int *)(param_1 + 4000) + 8,iVar32 + 8 + *piVar5,iVar31);
                    iVar32 = iVar31 * 8;
                    iVar40 = iVar40 + iVar32 + ((int)uVar36 >> 2);
                    (**(code **)(*(int *)(param_1 + 0x1094) + iVar2 + 0x40))
                              (*(int *)(param_1 + 4000) + iVar32,*piVar5 + iVar40,iVar31);
                    (**(code **)(*(int *)(param_1 + 0x1094) + iVar2 + 0x40))
                              (*(int *)(param_1 + 4000) + iVar32 + 8,*piVar5 + iVar40 + 8,iVar31);
                    iVar2 = iVar31 * ((int)local_a4 >> 2);
                    iVar40 = ((int)local_7c >> 2) + iVar2;
                    (**(code **)(*(int *)(param_1 + 0x1098) + iVar39 + 0x40))
                              (*(undefined4 *)(param_1 + 4000),*(int *)(iVar35 + 0x108) + iVar40);
                    (**(code **)(*(int *)(param_1 + 0x1098) + iVar39 + 0x40))
                              (*(int *)(param_1 + 4000) + 8,iVar40 + 8 + *(int *)(iVar35 + 0x108),
                               iVar31);
                    iVar2 = iVar32 + ((int)local_7c >> 2) + iVar2;
                    (**(code **)(*(int *)(param_1 + 0x1098) + iVar39 + 0x40))
                              (*(int *)(param_1 + 4000) + iVar32,*(int *)(iVar35 + 0x108) + iVar2,
                               iVar31);
                    (**(code **)(*(int *)(param_1 + 0x1098) + iVar39 + 0x40))
                              (*(int *)(param_1 + 4000) + iVar32 + 8,
                               iVar2 + 8 + *(int *)(iVar35 + 0x108),iVar31);
                  }
                }
                iVar2 = (*pcVar11)(param_1,*(undefined4 *)(param_1 + 4000),
                                   *(undefined4 *)(iVar17 + 0xa8),iVar31,0x10);
              }
            }
            *(int *)(iVar29 + uVar44 * 4) = iVar43;
            *(int *)(iVar13 + uVar44 * 4) = iVar2;
            iVar2 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar41 << iVar10) - iVar14)) +
                              (uint)*(byte *)(iVar9 + (iVar6 - iVar15))) + iVar2;
            if (iVar2 < local_c4) {
              *param_2 = uVar41;
              param_2[1] = uVar26;
              local_c4 = iVar2;
            }
          }
          uVar41 = uVar41 + 1;
          iVar43 = iVar43 + 1;
        } while (uVar41 != uVar1 + 1);
      }
      iVar22 = iVar22 + 8;
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar4 + 1);
  }
  uVar1 = *param_2;
  uVar26 = param_2[1];
  uVar3 = uVar27;
  if ((int)uVar26 <= (int)uVar27) {
    uVar3 = uVar26;
  }
  if ((int)uVar3 < (int)uVar38) {
    uVar3 = uVar38;
  }
  iVar17 = uVar3 * 8;
  iVar18 = uVar3 * 0x800;
  uVar4 = uVar34;
  if ((int)uVar1 <= (int)uVar34) {
    uVar4 = uVar1;
  }
  if ((int)uVar4 < (int)uVar30) {
    uVar4 = uVar30;
  }
  uVar7 = iVar17 + uVar4 & 0x3f;
  iVar35 = iVar18 + uVar4 + iVar16;
  if (*(int *)(iVar29 + uVar7 * 4) == iVar35) {
    iVar22 = local_c4;
  }
  else {
    iVar21 = iVar29;
    iVar22 = FUN_0024f1f8(param_1,uVar4,uVar3,param_7,param_8,param_5,param_4,pcVar11,pcVar12,
                          param_9);
    *(int *)(iVar29 + uVar7 * 4) = iVar35;
    *(int *)(iVar13 + uVar7 * 4) = iVar22;
    iVar22 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar3 << iVar10) - iVar15)) +
                       (uint)*(byte *)(iVar9 + ((uVar4 << iVar10) - iVar14))) + iVar22;
    iVar29 = iVar21;
    if (iVar22 < local_c4) {
      *param_2 = uVar4;
      param_2[1] = uVar3;
      local_c4 = iVar22;
    }
  }
  uVar7 = uVar1 + 1;
  if ((int)uVar34 <= (int)(uVar1 + 1)) {
    uVar7 = uVar34;
  }
  if ((int)uVar7 < (int)uVar30) {
    uVar7 = uVar30;
  }
  uVar19 = iVar17 + uVar7 & 0x3f;
  iVar21 = iVar18 + uVar7 + iVar16;
  iVar35 = iVar29;
  if (*(int *)(iVar29 + uVar19 * 4) != iVar21) {
    iVar22 = FUN_0024f1f8(param_1,uVar7,uVar3,param_7,param_8,param_5,param_4,pcVar11,pcVar12,
                          param_9);
    *(int *)(iVar29 + uVar19 * 4) = iVar21;
    *(int *)(iVar13 + uVar19 * 4) = iVar22;
    iVar22 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar3 << iVar10) - iVar15)) +
                       (uint)*(byte *)(iVar9 + ((uVar7 << iVar10) - iVar14))) + iVar22;
    if (iVar22 < local_c4) {
      *param_2 = uVar7;
      param_2[1] = uVar3;
      local_c4 = iVar22;
    }
  }
  uVar7 = uVar26 + 1;
  if ((int)uVar27 <= (int)(uVar26 + 1)) {
    uVar7 = uVar27;
  }
  if ((int)uVar7 < (int)uVar38) {
    uVar7 = uVar38;
  }
  uVar19 = uVar4 + uVar7 * 8 & 0x3f;
  iVar21 = uVar4 + uVar7 * 0x800 + iVar16;
  iVar29 = iVar35;
  if (*(int *)(iVar35 + uVar19 * 4) != iVar21) {
    iVar22 = FUN_0024f1f8(param_1,uVar4,uVar7,param_7,param_8,param_5,param_4,pcVar11,pcVar12,
                          param_9);
    *(int *)(iVar35 + uVar19 * 4) = iVar21;
    *(int *)(iVar13 + uVar19 * 4) = iVar22;
    iVar22 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar7 << iVar10) - iVar15)) +
                       (uint)*(byte *)(iVar9 + ((uVar4 << iVar10) - iVar14))) + iVar22;
    if (iVar22 < local_c4) {
      param_2[1] = uVar7;
      *param_2 = uVar4;
      local_c4 = iVar22;
    }
  }
  uVar7 = uVar1 - 1;
  if ((int)uVar34 <= (int)(uVar1 - 1)) {
    uVar7 = uVar34;
  }
  if ((int)uVar7 < (int)uVar30) {
    uVar7 = uVar30;
  }
  uVar30 = iVar17 + uVar7 & 0x3f;
  iVar18 = iVar18 + uVar7 + iVar16;
  iVar17 = iVar29;
  if (*(int *)(iVar29 + uVar30 * 4) != iVar18) {
    iVar22 = FUN_0024f1f8(param_1,uVar7,uVar3,param_7,param_8,param_5,param_4,pcVar11,pcVar12,
                          param_9);
    *(int *)(iVar29 + uVar30 * 4) = iVar18;
    *(int *)(iVar13 + uVar30 * 4) = iVar22;
    iVar22 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar3 << iVar10) - iVar15)) +
                       (uint)*(byte *)(iVar9 + ((uVar7 << iVar10) - iVar14))) + iVar22;
    if (iVar22 < local_c4) {
      *param_2 = uVar7;
      param_2[1] = uVar3;
    }
  }
  uVar7 = uVar26 - 1;
  if ((int)uVar27 <= (int)(uVar26 - 1)) {
    uVar7 = uVar27;
  }
  if ((int)uVar7 < (int)uVar38) {
    uVar7 = uVar38;
  }
  iVar16 = uVar4 + uVar7 * 0x800 + iVar16;
  uVar27 = uVar4 + uVar7 * 8 & 0x3f;
  if (*(int *)(iVar17 + uVar27 * 4) != iVar16) {
    iVar22 = FUN_0024f1f8(param_1,uVar4,uVar7,param_7,param_8,param_5,param_4,pcVar11,pcVar12,
                          param_9,iVar17,uVar4,uVar3);
    *(int *)(iVar17 + uVar27 * 4) = iVar16;
    *(int *)(iVar13 + uVar27 * 4) = iVar22;
    iVar22 = param_6 * ((uint)*(byte *)(iVar9 + ((uVar7 << iVar10) - iVar15)) +
                       (uint)*(byte *)(iVar9 + ((uVar4 << iVar10) - iVar14))) + iVar22;
  }
  param_2[1] = uVar26;
  *param_2 = uVar1;
  return iVar22;
}
