// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、NAN、FUN_000ad8a4、av_log、FUN_000adb1c，使用字符串 "rfps: %f %f "，并访问全局量 LAB_0009f868，根据条件分支处理。
// 名称：FUN_0009f7c0
// 地址：0x9f7c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009f7c0(int param_1)

{
  byte bVar1;
  uint uVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined *puVar12;
  bool bVar13;
  uint in_fpscr;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  int aiStackY_61c [349];
  undefined *local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_7c [8];

  uVar2 = *(uint *)(param_1 + 0x18);
  local_90 = param_1;
  if (uVar2 == 0) {
    return;
  }
  local_8c = 0x7634706d;
  local_94 = 0;
LAB_0009f868:
  iVar9 = *(int *)(*(int *)(local_90 + 0x1c) + local_94 * 4);
  iVar5 = *(int *)(iVar9 + 8);
  if (*(int *)(iVar5 + 8) == 0) {
    if ((((*(int *)(iVar5 + 0x6c) < *(int *)(iVar5 + 0x68) * 0x65) &&
         (*(int *)(iVar5 + 0x68) * 5 <= *(int *)(iVar5 + 0x6c))) &&
        (*(int *)(iVar5 + 0x34) != local_8c)) &&
       (iVar5 = *(int *)(iVar5 + 0x30), iVar5 != 0x1c && (iVar5 != 0x62 && iVar5 != 2))) {
LAB_0009f81a:
      iVar7 = *(int *)(iVar9 + 0xc4);
      iVar5 = *(int *)(iVar7 + 0x10);
LAB_0009f820:
      if (1 < iVar5) {
        local_98 = *(undefined **)(iVar9 + 0x1a4);
LAB_0009f97e:
        if (local_98 != (undefined *)0x0) goto LAB_0009f8de;
        iVar5 = *(int *)(iVar9 + 8);
        if (((*(int *)(iVar5 + 0x68) * 0x65 <= *(int *)(iVar5 + 0x6c)) ||
            (*(int *)(iVar5 + 0x6c) < *(int *)(iVar5 + 0x68) * 5)) ||
           ((*(int *)(iVar5 + 0x34) == local_8c ||
            (iVar5 = *(int *)(iVar5 + 0x30), iVar5 == 0x1c || (iVar5 == 0x62 || iVar5 == 2))))) {
          dVar15 = 0.01;
          iVar5 = -0x168;
          iVar11 = *(int *)(iVar7 + 0x28);
          iVar6 = *(int *)(iVar7 + 0x2c);
          local_84 = *(undefined4 *)(iVar9 + 0x28);
          local_88 = *(int *)(iVar9 + 0x2c);
          do {
            iVar8 = iVar5 + 0x168;
            if (iVar11 == 0 && iVar6 == 0) {
              if (0x167 < iVar8) {
                if (iVar5 < 7) {
                  local_7c[0] = 0x28;
                  local_7c[1] = 0x30;
                  local_7c[2] = 0x32;
                  local_7c[3] = 0x3c;
                  local_7c[4] = 0x50;
                  local_7c[5] = 0x78;
                  local_7c[6] = 0xf0;
                  iVar11 = local_7c[iVar5] * 0x2eec;
                }
                else {
                  local_7c[0] = 0x18;
                  local_7c[1] = 0x1e;
                  local_7c[2] = 0x3c;
                  local_7c[3] = 0xc;
                  local_7c[4] = 0xf;
                  local_7c[5] = 0x30;
                  iVar11 = (int)(&local_98)[iVar5] * 12000;
                }
                dVar16 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
                dVar16 = 12012.0 / dVar16;
                uVar2 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.0) << 0x1f |
                        (uint)(dVar16 == 1.0) << 0x1e;
                in_fpscr = uVar2 | (uint)NAN(dVar16) << 0x1c;
                bVar1 = (byte)(uVar2 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                  dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x28),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x2c),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar16 = dVar16 / dVar17;
                  goto LAB_0009fa5e;
                }
                goto joined_r0x0009fc84;
              }
              dVar16 = (double)VectorSignedToFloat(&UNK_00058391 + iVar5 * 0x3e9,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar16 = 12012.0 / dVar16;
              uVar2 = in_fpscr & 0xfffffff | (uint)(dVar16 < 1.0) << 0x1f |
                      (uint)(dVar16 == 1.0) << 0x1e;
              in_fpscr = uVar2 | (uint)NAN(dVar16) << 0x1c;
              bVar1 = (byte)(uVar2 >> 0x18);
              if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x28),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x2c),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar16 = dVar16 / dVar17;
                goto LAB_0009fb80;
              }
            }
            else {
              dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x28),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x2c),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar16 = dVar16 / dVar17;
              dVar17 = (double)FUN_000ad8a4(iVar11,iVar6);
              if (iVar8 < 0x168) {
                dVar18 = (double)VectorSignedToFloat(&UNK_00058391 + iVar5 * 0x3e9,
                                                     (byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                if (12012.0 / dVar18 <= dVar17 * dVar16) {
LAB_0009fb80:
                  dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x10),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar19 = (double)FUN_000ad8a4(*(undefined4 *)(iVar7 + 0x18),
                                                *(undefined4 *)(iVar7 + 0x1c));
                  puVar12 = &UNK_00058391 + iVar5 * 0x3e9;
                  dVar18 = (double)VectorSignedToFloat(puVar12,(byte)(in_fpscr >> 0x16) & 3);
                  dVar18 = 9609.6 / dVar18;
                  dVar16 = (dVar19 * dVar16) / dVar17;
                  uVar2 = in_fpscr & 0xfffffff | (uint)(dVar18 < dVar16) << 0x1f |
                          (uint)(dVar18 == dVar16) << 0x1e;
                  in_fpscr = uVar2 | (uint)(NAN(dVar18) || NAN(dVar16)) << 0x1c;
                  bVar1 = (byte)(uVar2 >> 0x18);
                  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0009fbc2;
                }
              }
              else {
                if (iVar5 < 7) {
                  local_7c[0] = 0x28;
                  local_7c[1] = 0x30;
                  local_7c[2] = 0x32;
                  local_7c[3] = 0x3c;
                  local_7c[4] = 0x50;
                  local_7c[5] = 0x78;
                  local_7c[6] = 0xf0;
                  iVar11 = local_7c[iVar5] * 0x2eec;
                }
                else {
                  local_7c[0] = 0x18;
                  local_7c[1] = 0x1e;
                  local_7c[2] = 0x3c;
                  local_7c[3] = 0xc;
                  local_7c[4] = 0xf;
                  local_7c[5] = 0x30;
                  iVar11 = (int)(&local_98)[iVar5] * 12000;
                }
                dVar18 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                if (12012.0 / dVar18 <= dVar17 * dVar16) {
LAB_0009fa5e:
                  dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x10),
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  dVar18 = (double)FUN_000ad8a4(*(undefined4 *)(iVar7 + 0x18),
                                                *(undefined4 *)(iVar7 + 0x1c));
                  dVar16 = (dVar18 * dVar16) / dVar17;
                  if (iVar5 < 7) {
                    local_7c[0] = 0x28;
                    local_7c[1] = 0x30;
                    local_7c[2] = 0x32;
                    local_7c[3] = 0x3c;
                    local_7c[4] = 0x50;
                    local_7c[5] = 0x78;
                    local_7c[6] = 0xf0;
                    puVar12 = (undefined *)(local_7c[iVar5] * 0x2eec);
                  }
                  else {
                    local_7c[0] = 0x18;
                    local_7c[1] = 0x1e;
                    local_7c[2] = 0x3c;
                    local_7c[3] = 0xc;
                    local_7c[4] = 0xf;
                    local_7c[5] = 0x30;
                    puVar12 = (undefined *)((int)(&local_98)[iVar5] * 12000);
                  }
                  dVar18 = (double)VectorSignedToFloat(puVar12,(byte)(in_fpscr >> 0x16) & 3);
                  dVar18 = 9609.6 / dVar18;
                  uVar2 = in_fpscr & 0xfffffff | (uint)(dVar18 < dVar16) << 0x1f |
                          (uint)(dVar18 == dVar16) << 0x1e;
                  in_fpscr = uVar2 | (uint)(NAN(dVar18) || NAN(dVar16)) << 0x1c;
                  bVar1 = (byte)(uVar2 >> 0x18);
                  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0009fbc2:
                    pdVar3 = (double *)(*(int *)(iVar7 + 0x20) + iVar8 * 8);
                    dVar16 = pdVar3[0x175] / dVar17 - (*pdVar3 / dVar17) * (*pdVar3 / dVar17);
                    uVar2 = in_fpscr & 0xfffffff;
                    if ((dVar16 < dVar15) &&
                       (uVar2 = uVar2 | (uint)(dVar15 < 1e-09) << 0x1f |
                                (uint)(dVar15 == 1e-09) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
                       !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar15))) {
                      local_98 = puVar12;
                      dVar15 = dVar16;
                    }
                    uVar2 = uVar2 & 0xfffffff;
                    if (dVar16 < 0.02) {
                      av_log(0,0x30,"rfps: %f %f\n");
                      pdVar3 = (double *)(*(int *)(*(int *)(iVar9 + 0xc4) + 0x20) + iVar8 * 8);
                      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)
                                                            (*(int *)(iVar9 + 0xc4) + 0x10),
                                                           (byte)(uVar2 >> 0x16) & 3);
                    }
                    dVar16 = pdVar3[0x45f] / dVar17 -
                             (pdVar3[0x2ea] / dVar17) * (pdVar3[0x2ea] / dVar17);
                    uVar10 = uVar2 & 0xfffffff | (uint)(dVar15 < dVar16) << 0x1f |
                             (uint)(dVar15 == dVar16) << 0x1e;
                    bVar1 = (byte)(uVar10 >> 0x18);
                    if ((!(bool)(bVar1 >> 6 & 1) &&
                         (bool)(bVar1 >> 7) == (NAN(dVar15) || NAN(dVar16))) &&
                       (uVar10 = uVar2 & 0xfffffff | (uint)(dVar15 < 1e-09) << 0x1f |
                                 (uint)(dVar15 == 1e-09) << 0x1e, bVar1 = (byte)(uVar10 >> 0x18),
                       !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar15))) {
                      local_98 = puVar12;
                      dVar15 = dVar16;
                    }
                    in_fpscr = uVar10 & 0xfffffff;
                    if (dVar16 < 0.02) {
                      av_log(0,0x30,"rfps: %f %f\n");
                    }
                  }
                }
joined_r0x0009fc84:
                if (iVar5 == 0xc) goto LAB_0009fc88;
                iVar7 = *(int *)(iVar9 + 0xc4);
                iVar11 = *(int *)(iVar7 + 0x28);
                iVar6 = *(int *)(iVar7 + 0x2c);
              }
            }
            iVar5 = iVar5 + 1;
          } while( true );
        }
        goto LAB_0009f836;
      }
      goto LAB_0009f826;
    }
    iVar7 = *(int *)(iVar9 + 0xc4);
    iVar5 = *(int *)(iVar7 + 0x10);
    if (iVar5 < 0x10) goto LAB_0009f820;
    iVar5 = *(int *)(iVar9 + 0x2c);
    uVar2 = *(uint *)(iVar9 + 0x28);
    uVar21 = FUN_000adb1c(iVar5,iVar5 >> 0x1f,(int)((longlong)(int)uVar2 * 500),
                          (int)((ulonglong)((longlong)(int)uVar2 * 500) >> 0x20));
    uVar10 = *(uint *)(iVar7 + 8);
    iVar11 = *(int *)(iVar7 + 0xc);
    uVar14 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
    if ((int)((ulonglong)uVar21 >> 0x20) < (int)(uint)((int)uVar21 == 0)) {
      uVar21 = 1;
    }
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    bVar13 = (uint)uVar21 < uVar10;
    local_98 = *(undefined **)(iVar9 + 0x1a4);
    if ((int)((iVar6 - iVar11) - (uint)bVar13) < 0 ==
        (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)bVar13))) goto LAB_0009f97e;
    if (local_98 == (undefined *)0x0) {
      av_reduce(iVar9 + 0x1a4,iVar9 + 0x1a8,iVar5,iVar5 >> 0x1f,
                (int)((ulonglong)uVar10 * (ulonglong)uVar2),
                (int)((ulonglong)uVar10 * (ulonglong)uVar2 >> 0x20) +
                uVar2 * iVar11 + uVar10 * (int)((ulonglong)uVar14 >> 0x20),0x7fffffff);
      goto LAB_0009f81a;
    }
LAB_0009f8de:
    if (*(int *)(iVar9 + 0x5c) == 0) goto LAB_0009f8e6;
    goto LAB_0009f836;
  }
  goto LAB_0009f85c;
LAB_0009fc88:
  if (local_98 != (undefined *)0x0) {
    if (local_88 != 0) {
      dVar15 = (double)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (double)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)VectorSignedToFloat(local_98,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((dVar15 / dVar17) * 1.01 <= dVar16 / 12012.0) goto LAB_0009fcee;
    }
    av_reduce(iVar9 + 0x1a4,iVar9 + 0x1a8,local_98,(int)local_98 >> 0x1f,0x2eec,0,0x7fffffff);
  }
LAB_0009fcee:
  iVar7 = *(int *)(iVar9 + 0xc4);
LAB_0009f826:
  if ((*(int *)(iVar9 + 0x5c) == 0) &&
     (local_98 = *(undefined **)(iVar9 + 0x1a4), local_98 != (undefined *)0x0)) {
LAB_0009f8e6:
    if (((*(int *)(iVar7 + 0x18) != 0 || *(int *)(iVar7 + 0x1c) != 0) &&
        (*(int *)(iVar7 + 0x2c) < (int)(uint)(*(int *)(iVar7 + 0x28) == 0))) &&
       (iVar5 = *(int *)(iVar7 + 0x10), 2 < iVar5)) {
      dVar20 = (double)VectorSignedToFloat(local_98,(byte)(in_fpscr >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x28),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x2c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x1a8),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (double)FUN_000ad8a4();
      dVar15 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      dVar15 = ABS(1.0 / ((dVar19 / dVar18) * (dVar20 / dVar16)) - dVar17 / dVar15);
      uVar2 = in_fpscr & 0xfffffff | (uint)(dVar15 == 1.0) << 0x1e;
      in_fpscr = uVar2 | (uint)(1.0 <= dVar15) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
        av_log(local_90,0x30,"Setting avg frame rate based on r frame rate\n");
        iVar7 = *(int *)(iVar9 + 0xc4);
        *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar9 + 0x1a4);
        *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar9 + 0x1a8);
      }
    }
  }
LAB_0009f836:
  av_freep(iVar7 + 0x20);
  puVar4 = *(undefined4 **)(iVar9 + 0xc4);
  uVar2 = *(uint *)(local_90 + 0x18);
  *(undefined8 *)(puVar4 + 6) = 0;
  *puVar4 = 0;
  puVar4[1] = 0x80000000;
  puVar4[4] = 0;
LAB_0009f85c:
  local_94 = local_94 + 1;
  if (uVar2 <= local_94) {
    return;
  }
  goto LAB_0009f868;
}
