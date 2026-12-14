// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007dbd8、FUN_000764cc、FUN_00022440、FUN_00022720、FUN_00077500，操作全局量 LAB_000776be、LAB_00077804，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077558
// 地址：0x77558
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00077558(int param_1,int *param_2,longlong *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int extraout_r2;
  uint uVar12;
  undefined4 *puVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  longlong *plVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  longlong *plVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  double *pdVar25;
  int *piVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  size_t __n;
  int iVar30;
  int *piVar31;
  int iVar32;
  uint *puVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  undefined4 uVar37;
  uint in_fpscr;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  longlong lVar47;
  undefined8 uVar48;
  int local_10c;
  int local_100;
  int local_f0;
  int *local_e8;
  int local_e4;
  int *local_dc;
  int local_d8;
  undefined4 local_cc;
  int local_c8 [2];
  float local_c0 [10];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;

  if (0 < param_4) {
    lVar47 = *param_3;
    iVar32 = *(int *)((int)param_3 + 4);
    FUN_0007dbd8((int)lVar47,iVar32,0x61,0);
    for (piVar23 = *(int **)(param_1 + extraout_r2 * 4 + 0x5c); piVar23 != (int *)0x0;
        piVar23 = (int *)piVar23[7]) {
      if (iVar32 == piVar23[3] && (int)lVar47 == piVar23[2]) {
        FUN_000764cc(param_1,*piVar23);
        if (param_2 != (int *)0x0) {
          param_2[4] = param_2[4] + 1;
        }
        *piVar23 = (int)param_2;
        break;
      }
    }
  }
  iVar32 = FUN_00022440(param_1,param_2,param_3);
  if (iVar32 == 0) {
    uVar48 = FUN_00022720(param_1,param_2,param_3);
    uVar11 = (undefined4)((ulonglong)uVar48 >> 0x20);
    if ((int)uVar48 != 0) {
      return (int)uVar48;
    }
    if (param_4 == 0) {
      iVar32 = FUN_00077500(param_1,uVar11,(int)*param_3,*(undefined4 *)((int)param_3 + 4),
                            param_2[2],param_2[3]);
      return iVar32;
    }
    iVar32 = FUN_0007752c(param_1,uVar11,(int)*param_3,*(undefined4 *)((int)param_3 + 4),param_2[2],
                          param_2[3]);
    return iVar32;
  }
  if ((*(int *)(param_1 + 0x34) < param_4) && (param_2[3] != 0 || param_2[2] != 1)) {
    iVar32 = param_2[6];
    local_98 = 0.0;
    local_90 = 0;
    *(int *)(param_1 + 0x34) = param_4;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    uVar28 = (uint)CONCAT11(*(undefined1 *)(iVar32 + 2),*(undefined1 *)(iVar32 + 3));
    uVar12 = uVar28 + 1;
    uVar35 = uVar28 + 2 & 0xfffffffe;
    puVar6 = (undefined4 *)sqlite3_malloc(uVar35 << 6);
    if (puVar6 == (undefined4 *)0x0) {
      return 7;
    }
    puVar13 = puVar6 + uVar35 * 0xc;
    uVar24 = 0;
    puVar33 = puVar13 + -1;
    pdVar14 = (double *)(puVar13 + uVar35 + uVar35);
    puVar9 = puVar6;
    do {
      if (uVar28 == uVar24) {
        plVar17 = param_3;
        puVar20 = puVar9;
        do {
          uVar11 = *(undefined4 *)((int)plVar17 + 0xc);
          plVar21 = plVar17 + 2;
          uVar37 = *(undefined4 *)((int)plVar17 + 4);
          lVar47 = plVar17[1];
          *puVar20 = (int)*plVar17;
          puVar20[1] = uVar37;
          puVar20[2] = (int)lVar47;
          puVar20[3] = uVar11;
          plVar17 = plVar21;
          puVar20 = puVar20 + 4;
        } while (plVar21 != param_3 + 6);
      }
      else {
        FUN_00022510(param_1,param_2,uVar24,puVar9);
      }
      puVar33 = puVar33 + 1;
      *puVar33 = uVar24;
      bVar4 = *(byte *)(param_1 + 0x14);
      uVar36 = (uint)bVar4;
      if (uVar36 != 0) {
        cVar2 = *(char *)(param_1 + 0x15);
        pdVar15 = (double *)&local_98;
        puVar20 = puVar9;
        do {
          while( true ) {
            if (cVar2 == '\0') break;
            puVar19 = puVar20 + 2;
            dVar39 = (double)VectorSignedToFloat(*puVar19,(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat(puVar20[3],(byte)(in_fpscr >> 0x16) & 3);
            *pdVar15 = dVar40 + dVar39 + *pdVar15;
            pdVar15 = pdVar15 + 1;
            puVar20 = puVar19;
            if (puVar9 + (short)(ushort)bVar4 * 2 == puVar19) goto LAB_000776be;
          }
          puVar19 = puVar20 + 2;
          *pdVar15 = (double)(float)puVar20[3] + (double)(float)puVar20[2] + *pdVar15;
          pdVar15 = pdVar15 + 1;
          puVar20 = puVar19;
        } while (puVar9 + (short)(ushort)bVar4 * 2 != puVar19);
      }
LAB_000776be:
      uVar24 = uVar24 + 1;
      puVar9 = puVar9 + 0xc;
    } while (uVar12 != uVar24);
    if (uVar36 != 0) {
      dVar39 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
      pdVar15 = (double *)&local_98;
      do {
        *pdVar15 = *pdVar15 / (dVar39 + dVar39);
        pdVar15 = pdVar15 + 1;
      } while ((double *)(&local_98 + uVar36) != pdVar15);
    }
    puVar9 = puVar6 + uVar36 * 2;
    pdVar15 = pdVar14;
    do {
      *pdVar15 = 0.0;
      pdVar25 = pdVar15 + 1;
      if (uVar36 != 0) {
        puVar20 = puVar9 + uVar36 * -2;
        dVar39 = 0.0;
        pdVar16 = (double *)&local_98;
        do {
          if (*(char *)(param_1 + 0x15) == '\0') {
            dVar44 = (double)(float)puVar20[3];
            dVar40 = (double)(float)puVar20[2];
          }
          else {
            dVar44 = (double)VectorSignedToFloat(puVar20[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat(puVar20[2],(byte)(in_fpscr >> 0x16) & 3);
          }
          dVar46 = *pdVar16;
          pdVar16 = pdVar16 + 1;
          puVar20 = puVar20 + 2;
          dVar46 = (dVar44 - dVar40) - dVar46;
          dVar39 = dVar39 + dVar46 * dVar46;
        } while (puVar9 != puVar20);
        *pdVar15 = dVar39;
      }
      puVar9 = puVar9 + 0xc;
      pdVar15 = pdVar25;
    } while (pdVar14 + uVar12 != pdVar25);
    iVar32 = 0;
    FUN_0001b5f8(puVar13,uVar12,pdVar14,puVar13 + uVar35);
    memset((void *)(param_2[6] + 2),0,*(int *)(param_1 + 0x10) - 2);
    param_2[5] = 1;
    do {
      iVar7 = FUN_0007d5b0(*(int *)(param_1 + 0x10) + -4,*(undefined1 *)(param_1 + 0x16));
      if ((int)(uVar28 - iVar7 / 3) <= iVar32) {
LAB_00077804:
        iVar7 = FUN_00022674(param_1,param_2);
        if (!(iVar7 != 0 || (int)uVar12 <= iVar32)) {
          piVar23 = puVar13 + iVar32;
          goto LAB_00077832;
        }
        break;
      }
      piVar23 = puVar13 + iVar32;
      while( true ) {
        piVar31 = puVar6 + *piVar23 * 0xc;
        FUN_00022440(param_1,param_2,piVar31);
        if (piVar31[1] == *(int *)((int)param_3 + 4) && *piVar31 == (int)*param_3) break;
        iVar32 = iVar32 + 1;
        iVar7 = FUN_0007d5b0(*(int *)(param_1 + 0x10) + -4,*(undefined1 *)(param_1 + 0x16));
        piVar23 = piVar23 + 1;
        if ((int)(uVar28 - iVar7 / 3) <= iVar32) goto LAB_00077804;
      }
      if (param_4 == 0) {
        iVar7 = FUN_00077500();
      }
      else {
        iVar7 = FUN_0007752c(param_1);
      }
      iVar32 = iVar32 + 1;
    } while (iVar7 == 0);
    goto LAB_00077850;
  }
  uVar12 = (uint)CONCAT11(*(undefined1 *)(param_2[6] + 2),*(undefined1 *)(param_2[6] + 3));
  iVar7 = uVar12 + 1;
  iVar32 = sqlite3_malloc(uVar12 * 0x34 + 0x34);
  if (iVar32 == 0) {
    iVar7 = 7;
    local_e8 = (int *)0x0;
    local_dc = (int *)0x0;
    goto LAB_00077cb8;
  }
  memset((void *)(iVar32 + iVar7 * 0x30),0,iVar7 * 4);
  if (uVar12 != 0) {
    uVar28 = 0;
    iVar29 = iVar32;
    do {
      uVar35 = uVar28 + 1;
      FUN_00022510(param_1,param_2,uVar28,iVar29);
      uVar28 = uVar35;
      iVar29 = iVar29 + 0x30;
    } while (uVar12 != uVar35);
  }
  memset((void *)(param_2[6] + 2),0,*(int *)(param_1 + 0x10) - 2);
  param_2[5] = 1;
  plVar17 = param_3;
  puVar6 = (undefined4 *)(iVar7 * 0x30 + -0x30 + iVar32);
  do {
    plVar21 = plVar17 + 2;
    uVar11 = *(undefined4 *)((int)plVar17 + 4);
    lVar47 = plVar17[1];
    uVar37 = *(undefined4 *)((int)plVar17 + 0xc);
    *puVar6 = (int)*plVar17;
    puVar6[1] = uVar11;
    puVar6[2] = (int)lVar47;
    puVar6[3] = uVar37;
    plVar17 = plVar21;
    puVar6 = puVar6 + 4;
  } while (plVar21 != param_3 + 6);
  if (param_2[3] == 0 && param_2[2] == 1) {
    local_e8 = (int *)FUN_00029a98(param_1 + 0x10,param_2);
    local_dc = (int *)FUN_00029a98(param_1 + 0x10,param_2);
    puVar18 = (undefined1 *)param_2[6];
    iVar29 = *(int *)(param_1 + 0x18) + 1;
    *(int *)(param_1 + 0x18) = iVar29;
    param_2[5] = 1;
    *puVar18 = (char)((uint)iVar29 >> 8);
    puVar18[1] = (char)iVar29;
  }
  else {
    local_e8 = (int *)FUN_00029a98(param_1 + 0x10,*param_2);
    param_2[4] = param_2[4] + 1;
    local_dc = param_2;
  }
  if (local_dc != (int *)0x0 && local_e8 != (int *)0x0) {
    memset((void *)local_dc[6],0,*(size_t *)(param_1 + 0x10));
    memset((void *)local_e8[6],0,*(size_t *)(param_1 + 0x10));
    __n = ((uint)*(byte *)(param_1 + 0x14) * (uVar12 + 2) + uVar12 + 2) * 4;
    piVar23 = (int *)sqlite3_malloc(__n);
    if (piVar23 != (int *)0x0) {
      memset(piVar23,0,__n);
      uVar28 = (uint)*(byte *)(param_1 + 0x14);
      piVar31 = piVar23;
      if (uVar28 == 0) {
        iVar29 = 0;
        local_e4 = 0;
      }
      else {
        iVar29 = 0;
        iVar34 = 0;
        do {
          iVar30 = 0;
          piVar10 = piVar23 + uVar28 + iVar29;
          piVar23[iVar34] = (int)piVar10;
          piVar8 = piVar10 + -1;
          do {
            piVar8 = piVar8 + 1;
            *piVar8 = iVar30;
            iVar30 = iVar30 + 1;
          } while (iVar30 != iVar7);
          FUN_0001b494(param_1,piVar10,iVar7,iVar34,iVar32);
          uVar28 = (uint)*(byte *)(param_1 + 0x14);
          iVar34 = iVar34 + 1;
          iVar29 = iVar29 + iVar7;
        } while (iVar34 < (int)uVar28);
        if (uVar28 == 0) {
          iVar29 = 0;
          local_e4 = 0;
        }
        else {
          local_10c = *(int *)(param_1 + 0x10);
          dVar39 = 0.0;
          uVar3 = *(undefined1 *)(param_1 + 0x16);
          iVar29 = 0x55555556;
          local_e4 = 0;
          local_d8 = 0;
          local_f0 = 0;
          do {
            iVar34 = FUN_0007d5b0(local_10c + -4,uVar3,iVar29);
            iVar29 = iVar34 >> 0x1f;
            iVar34 = iVar34 / 3 + iVar29;
            iVar30 = iVar34 - iVar29;
            if ((iVar29 - iVar34) + iVar7 < iVar30) {
              dVar46 = 0.0;
              local_100 = 0;
              iVar29 = iVar7;
            }
            else {
              dVar44 = 0.0;
              dVar40 = 0.0;
              local_100 = 0;
              dVar46 = 0.0;
              do {
                piVar26 = (int *)(*(int *)*piVar31 * 0x30 + iVar32);
                piVar8 = piVar26;
                piVar10 = local_c8;
                do {
                  piVar27 = piVar8 + 4;
                  iVar29 = piVar8[1];
                  iVar34 = piVar8[2];
                  iVar22 = piVar8[3];
                  *piVar10 = *piVar8;
                  piVar10[1] = iVar29;
                  piVar10[2] = iVar34;
                  piVar10[3] = iVar22;
                  piVar8 = piVar27;
                  piVar10 = piVar10 + 4;
                } while (piVar27 != piVar26 + 0xc);
                piVar26 = (int *)(*(int *)(*piVar31 + uVar12 * 4) * 0x30 + iVar32);
                piVar8 = piVar26;
                piVar10 = (int *)&local_98;
                do {
                  piVar27 = piVar8 + 4;
                  iVar29 = piVar8[1];
                  iVar34 = piVar8[2];
                  iVar22 = piVar8[3];
                  *piVar10 = *piVar8;
                  piVar10[1] = iVar29;
                  piVar10[2] = iVar34;
                  piVar10[3] = iVar22;
                  piVar8 = piVar27;
                  piVar10 = piVar10 + 4;
                } while (piVar27 != piVar26 + 0xc);
                if (1 < uVar12) {
                  uVar35 = 1;
                  while( true ) {
                    piVar8 = (int *)&local_98;
                    if ((int)uVar35 < iVar30) {
                      piVar8 = local_c8;
                    }
                    iVar29 = uVar35 * 4;
                    uVar35 = uVar35 + 1;
                    FUN_000225fc(uVar28,*(undefined1 *)(param_1 + 0x15),piVar8,
                                 *(int *)(*piVar31 + iVar29) * 0x30 + iVar32);
                    if (uVar12 == uVar35) break;
                    uVar28 = (uint)*(byte *)(param_1 + 0x14);
                  }
                  local_10c = *(int *)(param_1 + 0x10);
                  uVar28 = (uint)*(byte *)(param_1 + 0x14);
                  uVar3 = *(undefined1 *)(param_1 + 0x16);
                }
                iVar29 = uVar28 * 2;
                if (uVar28 == 0) {
                  dVar45 = 2.0;
                  dVar46 = dVar46 + 0.0 + 0.0;
                  dVar38 = 1.0;
                }
                else {
                  cVar2 = *(char *)(param_1 + 0x15);
                  dVar45 = 0.0;
                  iVar34 = 0;
                  piVar8 = local_c8;
                  do {
                    if (cVar2 == '\0') {
                      dVar41 = (double)(float)piVar8[3];
                      dVar38 = (double)(float)piVar8[2];
                    }
                    else {
                      dVar41 = (double)VectorSignedToFloat(piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
                      dVar38 = (double)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
                    }
                    iVar34 = iVar34 + 2;
                    piVar8 = piVar8 + 2;
                    dVar45 = dVar45 + (dVar41 - dVar38);
                  } while (iVar34 < iVar29);
                  iVar34 = 0;
                  dVar38 = 0.0;
                  piVar8 = (int *)&local_98;
                  do {
                    if (cVar2 == '\0') {
                      dVar42 = (double)(float)piVar8[3];
                      dVar41 = (double)(float)piVar8[2];
                    }
                    else {
                      dVar42 = (double)VectorSignedToFloat(piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
                      dVar41 = (double)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
                    }
                    iVar34 = iVar34 + 2;
                    piVar8 = piVar8 + 2;
                    dVar38 = dVar38 + (dVar42 - dVar41);
                  } while (iVar34 < iVar29);
                  iVar34 = 0;
                  dVar46 = dVar45 + dVar46 + dVar38;
                  dVar38 = 1.0;
                  piVar8 = (int *)&local_98;
                  piVar10 = local_c8;
                  do {
                    if (cVar2 == '\0') {
                      in_fpscr = in_fpscr & 0xfffffff;
                      fVar5 = (float)piVar10[2];
                      if ((float)piVar10[2] <= (float)piVar8[2]) {
                        fVar5 = (float)piVar8[2];
                      }
                      dVar41 = (double)(float)piVar10[3];
                      dVar45 = (double)fVar5;
                      dVar42 = (double)(float)piVar8[3];
                    }
                    else {
                      if (piVar8[2] < piVar10[2]) {
                        dVar45 = (double)VectorSignedToFloat(piVar10[2],(byte)(in_fpscr >> 0x16) & 3
                                                            );
                      }
                      else {
                        dVar45 = (double)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3)
                        ;
                      }
                      dVar41 = (double)VectorSignedToFloat(piVar10[3],(byte)(in_fpscr >> 0x16) & 3);
                      dVar42 = (double)VectorSignedToFloat(piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
                    }
                    iVar34 = iVar34 + 2;
                    piVar10 = piVar10 + 2;
                    piVar8 = piVar8 + 2;
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (dVar42 <= dVar41) {
                      dVar41 = dVar42;
                    }
                    if (dVar41 < dVar45) {
                      dVar38 = 0.0;
                      goto LAB_00077bca;
                    }
                    dVar38 = dVar38 * (dVar41 - dVar45);
                  } while (iVar34 < iVar29);
                  dVar38 = dVar38 + 0.0;
LAB_00077bca:
                  iVar34 = 0;
                  dVar45 = 1.0;
                  piVar8 = local_c8;
                  do {
                    if (cVar2 == '\0') {
                      dVar42 = (double)(float)piVar8[3];
                      dVar41 = (double)(float)piVar8[2];
                    }
                    else {
                      dVar42 = (double)VectorSignedToFloat(piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
                      dVar41 = (double)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
                    }
                    iVar34 = iVar34 + 2;
                    piVar8 = piVar8 + 2;
                    dVar45 = dVar45 * (dVar42 - dVar41);
                  } while (iVar34 < iVar29);
                  iVar34 = 0;
                  dVar41 = 1.0;
                  piVar8 = (int *)&local_98;
                  do {
                    if (cVar2 == '\0') {
                      dVar43 = (double)(float)piVar8[3];
                      dVar42 = (double)(float)piVar8[2];
                    }
                    else {
                      dVar43 = (double)VectorSignedToFloat(piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
                      dVar42 = (double)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
                    }
                    iVar34 = iVar34 + 2;
                    piVar8 = piVar8 + 2;
                    dVar41 = dVar41 * (dVar43 - dVar42);
                  } while (iVar34 < iVar29);
                  dVar45 = dVar45 + dVar41;
                }
                iVar34 = FUN_0007d5b0(local_10c + -4,uVar3);
                if (iVar34 / 3 == iVar30) {
LAB_00077cda:
                  dVar40 = dVar45;
                  dVar44 = dVar38;
                  local_100 = iVar30;
                }
                else {
                  uVar35 = in_fpscr & 0xfffffff;
                  uVar24 = uVar35 | (uint)(dVar44 < dVar38) << 0x1f |
                           (uint)(dVar44 == dVar38) << 0x1e;
                  in_fpscr = uVar24 | (uint)(NAN(dVar44) || NAN(dVar38)) << 0x1c;
                  bVar4 = (byte)(uVar24 >> 0x18);
                  if ((!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) ||
                     ((in_fpscr = uVar35, dVar44 == dVar38 &&
                      (uVar35 = uVar35 | (uint)(dVar40 < dVar45) << 0x1f |
                                (uint)(dVar40 == dVar45) << 0x1e,
                      in_fpscr = uVar35 | (uint)(NAN(dVar40) || NAN(dVar45)) << 0x1c,
                      bVar4 = (byte)(uVar35 >> 0x18),
                      !(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))))
                  goto LAB_00077cda;
                }
                iVar30 = iVar30 + 1;
                iVar29 = iVar34 * 0x55555556;
              } while (iVar30 <= iVar7 - iVar34 / 3);
            }
            if (local_f0 == 0) {
              local_e4 = local_100;
              local_d8 = local_f0;
              dVar39 = dVar46;
            }
            else {
              uVar35 = in_fpscr & 0xfffffff | (uint)(dVar39 < dVar46) << 0x1f |
                       (uint)(dVar39 == dVar46) << 0x1e;
              in_fpscr = uVar35 | (uint)(NAN(dVar39) || NAN(dVar46)) << 0x1c;
              bVar4 = (byte)(uVar35 >> 0x18);
              if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                local_d8 = local_f0;
                local_e4 = local_100;
                iVar29 = local_100;
                dVar39 = dVar46;
              }
            }
            piVar31 = piVar31 + 1;
            local_f0 = local_f0 + 1;
          } while (local_f0 < (int)uVar28);
          iVar29 = local_e4 << 2;
          piVar31 = piVar23 + local_d8;
        }
      }
      piVar26 = (int *)(*(int *)*piVar31 * 0x30 + iVar32);
      piVar8 = piVar26;
      piVar10 = local_c8;
      do {
        piVar27 = piVar8 + 4;
        iVar34 = piVar8[1];
        iVar30 = piVar8[2];
        iVar22 = piVar8[3];
        *piVar10 = *piVar8;
        piVar10[1] = iVar34;
        piVar10[2] = iVar30;
        piVar10[3] = iVar22;
        piVar8 = piVar27;
        piVar10 = piVar10 + 4;
      } while (piVar27 != piVar26 + 0xc);
      piVar26 = (int *)(*(int *)(*piVar31 + iVar29) * 0x30 + iVar32);
      piVar8 = piVar26;
      piVar10 = (int *)&local_98;
      do {
        piVar27 = piVar8 + 4;
        iVar29 = piVar8[1];
        iVar34 = piVar8[2];
        iVar30 = piVar8[3];
        *piVar10 = *piVar8;
        piVar10[1] = iVar29;
        piVar10[2] = iVar34;
        piVar10[3] = iVar30;
        piVar8 = piVar27;
        piVar10 = piVar10 + 4;
      } while (piVar27 != piVar26 + 0xc);
      iVar29 = 0;
      do {
        piVar8 = (int *)&local_98;
        if (iVar29 < local_e4) {
          piVar8 = local_c8;
        }
        iVar34 = iVar29 + 1;
        piVar10 = local_e8;
        if (iVar29 < local_e4) {
          piVar10 = local_dc;
        }
        iVar29 = *(int *)(*piVar31 + iVar29 * 4) * 0x30 + iVar32;
        FUN_00022440(param_1,piVar10,iVar29);
        FUN_000225fc(*(undefined1 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x15),piVar8,iVar29);
        iVar29 = iVar34;
      } while (iVar34 != iVar7);
      sqlite3_free(piVar23);
      if ((local_e8[5] != 0) && (iVar7 = FUN_00076448(param_1,local_e8), iVar7 != 0))
      goto LAB_00077cb8;
      iVar7 = local_dc[2];
      iVar29 = local_dc[3];
      if ((iVar7 == 0 && iVar29 == 0) && (local_dc[5] != 0)) {
        iVar7 = FUN_00076448(param_1,local_dc);
        if (iVar7 != 0) goto LAB_00077cb8;
        iVar7 = local_dc[2];
        iVar29 = local_dc[3];
      }
      local_98 = *(double *)(local_e8 + 2);
      local_c8[0] = iVar7;
      local_c8[1] = iVar29;
      if (param_2[3] == 0 && param_2[2] == 1) {
        iVar7 = FUN_00077558(param_1,*local_dc,local_c8,param_4 + 1);
      }
      else {
        iVar34 = *local_dc;
        if (iVar34 == 0) {
          local_cc = 0xffffffff;
        }
        else {
          iVar7 = FUN_000225b4(param_1,*(undefined4 *)(iVar34 + 0x18),iVar7,iVar29,&local_cc);
          if (iVar7 != 0) goto LAB_00077cb8;
        }
        FUN_000223c0(param_1 + 0x14,*(undefined1 *)(param_1 + 0x16),iVar34 + 0x14,
                     *(undefined4 *)(iVar34 + 0x18),local_c8,local_cc);
        iVar7 = FUN_00022720(param_1,iVar34,local_c8);
      }
      if ((iVar7 != 0) ||
         (iVar7 = FUN_00077558(param_1,*local_e8,&local_98,param_4 + 1), iVar7 != 0))
      goto LAB_00077cb8;
      iVar7 = local_e8[6];
      if (CONCAT11(*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3)) == 0) {
        if (param_2[3] == 0 && param_2[2] == 1) goto LAB_00078124;
        uVar11 = (undefined4)*param_3;
        uVar37 = *(undefined4 *)((int)param_3 + 4);
LAB_0007809a:
        iVar7 = FUN_00076748(param_1,local_dc,uVar11,uVar37,local_dc,param_4);
        if (iVar7 != 0) goto LAB_00077cb8;
      }
      else {
        iVar29 = 0;
        bVar1 = false;
        do {
          lVar47 = FUN_0002249c(*(undefined1 *)(param_1 + 0x16),iVar7,iVar29);
          uVar11 = (undefined4)((ulonglong)lVar47 >> 0x20);
          iVar29 = iVar29 + 1;
          iVar7 = FUN_00076748(param_1,uVar11,(int)lVar47,uVar11,local_e8);
          uVar11 = (undefined4)*param_3;
          uVar37 = *(undefined4 *)((int)param_3 + 4);
          if (lVar47 == *param_3) {
            bVar1 = true;
          }
          if (iVar7 != 0) goto LAB_00077cb8;
          iVar7 = local_e8[6];
        } while (iVar29 < (int)(uint)CONCAT11(*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3))
                );
        if (param_2[3] == 0 && param_2[2] == 1) {
LAB_00078124:
          iVar7 = local_dc[6];
          if (CONCAT11(*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3)) != 0) {
            iVar29 = 0;
            do {
              uVar48 = FUN_0002249c(*(undefined1 *)(param_1 + 0x16),iVar7,iVar29);
              uVar11 = (undefined4)((ulonglong)uVar48 >> 0x20);
              iVar29 = iVar29 + 1;
              iVar7 = FUN_00076748(param_1,uVar11,(int)uVar48,uVar11,local_dc);
              if (iVar7 != 0) goto LAB_00077cb8;
              iVar7 = local_dc[6];
            } while (iVar29 < (int)(uint)CONCAT11(*(undefined1 *)(iVar7 + 2),
                                                  *(undefined1 *)(iVar7 + 3)));
          }
        }
        else if (!bVar1) goto LAB_0007809a;
      }
      iVar7 = FUN_000764cc(param_1,local_e8);
      if (iVar7 == 0) {
        iVar7 = FUN_000764cc(param_1,local_dc);
        local_dc = (int *)0x0;
        local_e8 = (int *)0x0;
      }
      else {
        local_e8 = (int *)0x0;
      }
      goto LAB_00077cb8;
    }
  }
  iVar7 = 7;
LAB_00077cb8:
  FUN_000764cc(param_1,local_e8);
  FUN_000764cc(param_1,local_dc);
  sqlite3_free(iVar32);
  return iVar7;
  while( true ) {
    iVar7 = FUN_00077558(param_1,local_c8[0],puVar6 + iVar29 * 0xc,param_4);
    iVar29 = FUN_000764cc(param_1,local_c8[0]);
    bVar1 = (int)uVar28 <= iVar32;
    if (iVar7 != 0) goto LAB_00077850;
    iVar32 = iVar32 + 1;
    piVar23 = piVar23 + 1;
    if (iVar29 != 0 || bVar1) break;
LAB_00077832:
    iVar29 = *piVar23;
    iVar7 = FUN_0007654c(param_1,puVar6 + iVar29 * 0xc,param_4,local_c8);
    if (iVar7 != 0) goto LAB_00077850;
  }
  iVar7 = iVar29;
LAB_00077850:
  sqlite3_free(puVar6);
  return iVar7;
}
