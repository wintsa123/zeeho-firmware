// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、NAN，操作全局量 DAT_00018f00、LAB_00014332，根据条件分支处理，包含循环遍历。
// 名称：FUN_000142d8
// 地址：0x142d8
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_000142d8(int param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  byte *pbVar17;
  int iVar18;
  char *pcVar19;
  char cVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint in_fpscr;
  uint uVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  char local_30;

  iVar15 = *(int *)(&DAT_00018f00 + param_2 * 4);
  if (param_3 == 0) {
    local_3c = param_7 * iVar15;
    iVar18 = *(int *)(&DAT_00018f00 + param_5 * 4);
    if (param_6 == 0) goto LAB_00014332;
    local_38 = iVar18 * -param_7;
  }
  else {
    iVar18 = *(int *)(&DAT_00018f00 + param_5 * 4);
    local_3c = iVar15 * -param_7;
    if (param_6 == 0) {
      param_1 = param_7 * iVar15 * (param_8 + -1) + param_1;
LAB_00014332:
      local_38 = iVar18 * param_7;
      goto joined_r0x000143f8;
    }
    local_38 = iVar18 * -param_7;
    param_1 = (param_8 + -1) * param_7 * iVar15 + param_1;
  }
  param_4 = param_4 + (param_8 + -1) * param_7 * iVar18;
joined_r0x000143f8:
  if (param_5 == 0xb) {
    if ((0 < param_8) && (0 < param_7)) {
      if (iVar15 == 1) {
        param_2 = param_2 * 4;
        iVar22 = *(int *)(&DAT_00018f30 + param_2);
        iVar23 = 0;
        iVar15 = *(int *)(&DAT_00018f60 + param_2);
        iVar18 = *(int *)(&DAT_00018f90 + param_2);
        do {
          pbVar3 = (byte *)(param_1 + iVar18 + -1);
          pbVar17 = (byte *)(param_1 + iVar15 + -1);
          pbVar9 = (byte *)(param_1 + iVar22);
          pcVar19 = param_4;
          do {
            pbVar17 = pbVar17 + 1;
            pbVar10 = pbVar9 + 1;
            pbVar3 = pbVar3 + 1;
            dVar29 = (double)VectorUnsignedToFloat((uint)*pbVar17,(byte)(in_fpscr >> 0x16) & 3);
            dVar32 = (double)VectorUnsignedToFloat((uint)*pbVar9,(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = (double)VectorUnsignedToFloat((uint)*pbVar3,(byte)(in_fpscr >> 0x16) & 3);
            dVar31 = 1.0 - dVar29 / 255.0;
            dVar29 = 1.0 - dVar32 / 255.0;
            uVar27 = in_fpscr & 0xfffffff;
            if (dVar29 <= dVar31) {
              dVar32 = dVar29;
            }
            else {
              dVar32 = dVar31;
            }
            dVar28 = 1.0 - dVar28 / 255.0;
            if (dVar28 < 1.0) {
              if (dVar32 < dVar28) goto LAB_000144b8;
              dVar32 = dVar28;
LAB_00014554:
              dVar30 = 1.0 - dVar32;
              dVar31 = (dVar31 - dVar32) / dVar30;
              dVar29 = (dVar29 - dVar32) / dVar30;
              dVar30 = (dVar28 - dVar32) / dVar30;
              uVar26 = uVar27 | (uint)(dVar31 < 1.0) << 0x1f | (uint)(dVar31 == 1.0) << 0x1e;
              bVar1 = (byte)(uVar26 >> 0x18);
              if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar31)) {
                if (dVar31 < 0.0) {
                  cVar4 = -1;
                }
                else {
                  dVar28 = (255.0 - dVar31 * 255.0) + 0.5;
                  local_30 = (0.0 < dVar28) * (char)(longlong)dVar28;
                  cVar4 = local_30;
                }
              }
              else {
                uVar27 = uVar26;
                cVar4 = '\0';
              }
              uVar27 = uVar27 & 0xfffffff;
              uVar26 = uVar27 | (uint)(dVar29 < 1.0) << 0x1f | (uint)(dVar29 == 1.0) << 0x1e;
              bVar1 = (byte)(uVar26 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar29)) {
                cVar21 = '\0';
                goto LAB_000144e4;
              }
              if (0.0 <= dVar29) goto LAB_000144cc;
              cVar21 = -1;
              uVar27 = uVar27 | (uint)(dVar30 < 1.0) << 0x1f | (uint)(dVar30 == 1.0) << 0x1e;
              bVar1 = (byte)(uVar27 >> 0x18);
              cVar20 = -1;
              if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar30)) goto LAB_000145a8;
              cVar20 = '\0';
            }
            else {
              if (1.0 <= dVar32) {
                dVar32 = 1.0;
              }
LAB_000144b8:
              if (dVar32 != 1.0) goto LAB_00014554;
              dVar29 = 0.0;
              cVar4 = -1;
              dVar30 = 0.0;
LAB_000144cc:
              dVar28 = (255.0 - dVar29 * 255.0) + 0.5;
              cVar21 = (0.0 < dVar28) * (char)(longlong)dVar28;
              uVar26 = uVar27;
LAB_000144e4:
              uVar27 = uVar26 & 0xfffffff | (uint)(dVar30 < 1.0) << 0x1f |
                       (uint)(dVar30 == 1.0) << 0x1e;
              bVar1 = (byte)(uVar27 >> 0x18);
              cVar20 = cVar21;
              if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar30)) {
LAB_000145a8:
                cVar21 = cVar20;
                uVar27 = uVar27 & 0xfffffff;
                if (dVar30 < 0.0) {
                  cVar20 = -1;
                }
                else {
                  dVar28 = (255.0 - dVar30 * 255.0) + 0.5;
                  cVar20 = (0.0 < dVar28) * (char)(longlong)dVar28;
                }
              }
              else {
                cVar20 = '\0';
              }
            }
            in_fpscr = uVar27 & 0xfffffff;
            uVar27 = in_fpscr | (uint)(dVar32 < 1.0) << 0x1f | (uint)(dVar32 == 1.0) << 0x1e;
            uVar26 = uVar27 | (uint)NAN(dVar32) << 0x1c;
            bVar1 = (byte)(uVar27 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
              if (dVar32 < 0.0) {
                local_30 = -1;
              }
              else {
                dVar28 = (255.0 - dVar32 * 255.0) + 0.5;
                local_30 = (0.0 < dVar28) * (char)(longlong)dVar28;
              }
            }
            else {
              local_30 = '\0';
              in_fpscr = uVar26;
            }
            *pcVar19 = cVar4;
            pcVar19[1] = cVar21;
            pcVar19[2] = cVar20;
            pcVar19[3] = local_30;
            pbVar9 = pbVar10;
            pcVar19 = pcVar19 + 4;
          } while ((byte *)(param_1 + param_7 + iVar22) != pbVar10);
          iVar23 = iVar23 + 1;
          param_1 = param_1 + local_3c;
          param_4 = param_4 + local_38;
          if (param_8 == iVar23) {
            return;
          }
        } while( true );
      }
      param_2 = param_2 * 4;
      iVar22 = *(int *)(&DAT_00018f60 + param_2);
      iVar18 = *(int *)(&DAT_00018f30 + param_2);
      iVar23 = *(int *)(&DAT_00018f90 + param_2);
      local_40 = 0;
      do {
        iVar7 = 0;
        iVar11 = param_1;
        pcVar19 = param_4;
        do {
          dVar29 = (double)VectorUnsignedToFloat
                                     ((uint)*(byte *)(iVar11 + iVar22),(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar31 = (double)VectorUnsignedToFloat
                                     ((uint)*(byte *)(iVar11 + iVar18),(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar28 = (double)VectorUnsignedToFloat
                                     ((uint)*(byte *)(iVar11 + iVar23),(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar29 = 1.0 - dVar29 / 255.0;
          dVar31 = 1.0 - dVar31 / 255.0;
          uVar27 = in_fpscr & 0xfffffff;
          if (dVar31 <= dVar29) {
            dVar32 = dVar31;
          }
          else {
            dVar32 = dVar29;
          }
          dVar28 = 1.0 - dVar28 / 255.0;
          if (dVar28 < 1.0) {
            if (dVar28 <= dVar32) {
              dVar32 = dVar28;
            }
LAB_00014874:
            if (dVar32 == 1.0) goto LAB_00014842;
            dVar30 = 1.0 - dVar32;
            dVar33 = (dVar29 - dVar32) / dVar30;
            dVar29 = (dVar31 - dVar32) / dVar30;
            dVar30 = (dVar28 - dVar32) / dVar30;
            uVar26 = uVar27 | (uint)(dVar33 < 1.0) << 0x1f | (uint)(dVar33 == 1.0) << 0x1e;
            bVar1 = (byte)(uVar26 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar33)) {
              if (dVar33 < 0.0) {
                cVar4 = -1;
              }
              else {
                dVar28 = (255.0 - dVar33 * 255.0) + 0.5;
                local_34._0_1_ = (0.0 < dVar28) * (char)(longlong)dVar28;
                cVar4 = (char)local_34;
              }
            }
            else {
              uVar27 = uVar26;
              cVar4 = '\0';
            }
            uVar27 = uVar27 & 0xfffffff;
            uVar26 = uVar27 | (uint)(dVar29 < 1.0) << 0x1f | (uint)(dVar29 == 1.0) << 0x1e;
            bVar1 = (byte)(uVar26 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar29)) {
              if (dVar29 < 0.0) {
                cVar21 = -1;
                goto LAB_000148b8;
              }
              goto LAB_0001484c;
            }
            cVar21 = '\0';
            uVar27 = uVar26;
          }
          else {
            if (dVar32 < 1.0) goto LAB_00014874;
            dVar32 = 1.0;
LAB_00014842:
            cVar4 = -1;
            dVar30 = 0.0;
            dVar29 = 0.0;
LAB_0001484c:
            dVar28 = (255.0 - dVar29 * 255.0) + 0.5;
            cVar21 = (0.0 < dVar28) * (char)(longlong)dVar28;
          }
LAB_000148b8:
          uVar27 = uVar27 & 0xfffffff;
          uVar26 = uVar27 | (uint)(dVar30 < 1.0) << 0x1f | (uint)(dVar30 == 1.0) << 0x1e;
          bVar1 = (byte)(uVar26 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(dVar30)) {
            if (dVar30 < 0.0) {
              cVar20 = -1;
            }
            else {
              dVar28 = (255.0 - dVar30 * 255.0) + 0.5;
              cVar20 = (0.0 < dVar28) * (char)(longlong)dVar28;
            }
          }
          else {
            cVar20 = '\0';
            uVar27 = uVar26;
          }
          in_fpscr = uVar27 & 0xfffffff;
          uVar27 = in_fpscr | (uint)(dVar32 < 1.0) << 0x1f | (uint)(dVar32 == 1.0) << 0x1e;
          uVar26 = uVar27 | (uint)NAN(dVar32) << 0x1c;
          bVar1 = (byte)(uVar27 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
            if (dVar32 < 0.0) {
              local_34._0_1_ = -1;
            }
            else {
              dVar28 = (255.0 - dVar32 * 255.0) + 0.5;
              local_34._0_1_ = (0.0 < dVar28) * (char)(longlong)dVar28;
            }
          }
          else {
            local_34._0_1_ = '\0';
            in_fpscr = uVar26;
          }
          iVar7 = iVar7 + 1;
          *pcVar19 = cVar4;
          pcVar19[1] = cVar21;
          pcVar19[2] = cVar20;
          iVar11 = iVar11 + iVar15;
          pcVar19[3] = (char)local_34;
          pcVar19 = pcVar19 + 4;
        } while (param_7 != iVar7);
        param_1 = param_1 + local_3c;
        local_40 = local_40 + 1;
        param_4 = param_4 + local_38;
      } while (param_8 != local_40);
    }
  }
  else if (param_2 == 0xb) {
    if ((0 < param_8) && (0 < param_7)) {
      if (iVar18 == 1) {
        param_5 = param_5 * 4;
        iVar23 = *(int *)(&DAT_00018f30 + param_5);
        iVar22 = 0;
        iVar15 = *(int *)(&DAT_00018f60 + param_5);
        iVar18 = *(int *)(&DAT_00018f90 + param_5);
        do {
          pcVar19 = param_4 + iVar15 + -1;
          pcVar16 = param_4 + iVar18 + -1;
          iVar11 = param_1 + 4;
          pcVar2 = param_4 + iVar23;
          do {
            while( true ) {
              dVar32 = (double)VectorUnsignedToFloat
                                         ((uint)*(byte *)(iVar11 + -1),(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar28 = (double)VectorUnsignedToFloat
                                         ((uint)*(byte *)(iVar11 + -4),(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar31 = (double)VectorUnsignedToFloat
                                         ((uint)*(byte *)(iVar11 + -3),(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar28 = (dVar28 * dVar32) / 255.0;
              dVar29 = (double)VectorUnsignedToFloat
                                         ((uint)*(byte *)(iVar11 + -2),(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar31 = (dVar31 * dVar32) / 255.0;
              dVar29 = (dVar29 * dVar32) / 255.0;
              cVar4 = -1;
              if (dVar28 <= 255.0) {
                dVar28 = dVar28 + 0.5;
                local_40 = (uint)(0.0 < dVar28) * (int)(longlong)dVar28;
                cVar4 = (char)local_40;
              }
              if (dVar31 <= 255.0) {
                local_40 = (uint)(0.0 < dVar31 + 0.5) * (int)(longlong)(dVar31 + 0.5);
              }
              uVar27 = in_fpscr & 0xfffffff | (uint)(dVar29 < 255.0) << 0x1f |
                       (uint)(dVar29 == 255.0) << 0x1e;
              in_fpscr = uVar27 | (uint)NAN(dVar29) << 0x1c;
              cVar21 = -1;
              if (dVar31 <= 255.0) {
                cVar21 = (char)local_40;
              }
              pcVar19 = pcVar19 + 1;
              *pcVar19 = cVar4;
              bVar1 = (byte)(uVar27 >> 0x18);
              pcVar5 = pcVar2 + 1;
              *pcVar2 = cVar21;
              pcVar2 = pcVar5;
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
              pcVar16 = pcVar16 + 1;
              *pcVar16 = (0.0 < dVar29 + 0.5) * (char)(longlong)(dVar29 + 0.5);
              iVar11 = iVar11 + 4;
              if (param_4 + param_7 + iVar23 == pcVar5) goto LAB_0001471e;
            }
            pcVar16 = pcVar16 + 1;
            *pcVar16 = -1;
            iVar11 = iVar11 + 4;
          } while (param_4 + param_7 + iVar23 != pcVar5);
LAB_0001471e:
          iVar22 = iVar22 + 1;
          param_1 = param_1 + local_3c;
          param_4 = param_4 + local_38;
          if (param_8 == iVar22) {
            return;
          }
        } while( true );
      }
      param_5 = param_5 * 4;
      iVar22 = 0;
      iVar11 = *(int *)(&DAT_00018f60 + param_5);
      iVar23 = *(int *)(&DAT_00018f30 + param_5);
      iVar15 = *(int *)(&DAT_00018f90 + param_5);
      do {
        iVar24 = param_1 + 4;
        iVar7 = 0;
        pcVar19 = param_4;
        do {
          while( true ) {
            dVar32 = (double)VectorUnsignedToFloat
                                       ((uint)*(byte *)(iVar24 + -1),(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = (double)VectorUnsignedToFloat
                                       ((uint)*(byte *)(iVar24 + -4),(byte)(in_fpscr >> 0x16) & 3);
            dVar29 = (double)VectorUnsignedToFloat
                                       ((uint)*(byte *)(iVar24 + -3),(byte)(in_fpscr >> 0x16) & 3);
            dVar28 = (dVar28 * dVar32) / 255.0;
            dVar31 = (double)VectorUnsignedToFloat
                                       ((uint)*(byte *)(iVar24 + -2),(byte)(in_fpscr >> 0x16) & 3);
            dVar29 = (dVar29 * dVar32) / 255.0;
            dVar31 = (dVar31 * dVar32) / 255.0;
            if (255.0 < dVar28) {
              cVar4 = -1;
            }
            else {
              dVar28 = dVar28 + 0.5;
              local_40._0_1_ = (0.0 < dVar28) * (char)(longlong)dVar28;
              cVar4 = (char)local_40;
            }
            if (255.0 < dVar29) {
              local_40._0_1_ = -1;
            }
            else {
              dVar29 = dVar29 + 0.5;
              local_40._0_1_ = (0.0 < dVar29) * (char)(longlong)dVar29;
            }
            uVar27 = in_fpscr & 0xfffffff | (uint)(dVar31 < 255.0) << 0x1f |
                     (uint)(dVar31 == 255.0) << 0x1e;
            in_fpscr = uVar27 | (uint)NAN(dVar31) << 0x1c;
            bVar1 = (byte)(uVar27 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            iVar7 = iVar7 + 1;
            pcVar19[iVar11] = cVar4;
            pcVar19[iVar23] = (char)local_40;
            iVar24 = iVar24 + 4;
            pcVar19[iVar15] = -1;
            pcVar19 = pcVar19 + iVar18;
            if (param_7 == iVar7) goto LAB_00014a62;
          }
          pcVar19[iVar11] = cVar4;
          iVar7 = iVar7 + 1;
          pcVar19[iVar23] = (char)local_40;
          iVar24 = iVar24 + 4;
          pcVar19[iVar15] = (0.0 < dVar31 + 0.5) * (char)(longlong)(dVar31 + 0.5);
          pcVar19 = pcVar19 + iVar18;
        } while (iVar7 != param_7);
LAB_00014a62:
        iVar22 = iVar22 + 1;
        param_1 = param_1 + local_3c;
        param_4 = param_4 + local_38;
      } while (param_8 != iVar22);
    }
  }
  else if ((0 < param_8) && (0 < param_7)) {
    if (iVar18 == 1 && iVar15 == 1) {
      iVar24 = 0;
      param_2 = param_2 * 4;
      param_5 = param_5 * 4;
      iVar7 = *(int *)(&DAT_00018f30 + param_2);
      iVar18 = *(int *)(&DAT_00018f60 + param_2);
      iVar11 = *(int *)(&DAT_00018f90 + param_2);
      iVar15 = *(int *)(&DAT_00018f60 + param_5);
      iVar22 = *(int *)(&DAT_00018f30 + param_5);
      iVar23 = *(int *)(&DAT_00018f90 + param_5);
      do {
        pcVar16 = param_4 + iVar15 + -1;
        pcVar2 = param_4 + iVar22 + -1;
        pcVar19 = (char *)(param_1 + iVar18 + -1);
        pcVar5 = (char *)(param_1 + iVar11 + -1);
        pcVar8 = param_4 + iVar23 + -1;
        pcVar12 = (char *)(param_1 + iVar7);
        do {
          pcVar19 = pcVar19 + 1;
          pcVar16 = pcVar16 + 1;
          *pcVar16 = *pcVar19;
          pcVar13 = pcVar12 + 1;
          pcVar2 = pcVar2 + 1;
          *pcVar2 = *pcVar12;
          pcVar5 = pcVar5 + 1;
          pcVar8 = pcVar8 + 1;
          *pcVar8 = *pcVar5;
          pcVar12 = pcVar13;
        } while (pcVar13 != (char *)(param_1 + param_7 + iVar7));
        iVar24 = iVar24 + 1;
        param_1 = param_1 + local_3c;
        param_4 = param_4 + local_38;
      } while (iVar24 != param_8);
    }
    else {
      param_2 = param_2 * 4;
      param_5 = param_5 * 4;
      local_34 = 0;
      iVar22 = *(int *)(&DAT_00018f60 + param_2);
      iVar7 = *(int *)(&DAT_00018f60 + param_5);
      iVar11 = *(int *)(&DAT_00018f30 + param_2);
      iVar25 = *(int *)(&DAT_00018f90 + param_2);
      iVar24 = *(int *)(&DAT_00018f30 + param_5);
      iVar23 = *(int *)(&DAT_00018f90 + param_5);
      local_40 = param_1;
      do {
        iVar6 = 0;
        pcVar19 = param_4;
        iVar14 = local_40;
        do {
          iVar6 = iVar6 + 1;
          pcVar19[iVar7] = *(char *)(iVar14 + iVar22);
          pcVar19[iVar24] = *(char *)(iVar14 + iVar11);
          pcVar16 = (char *)(iVar14 + iVar25);
          iVar14 = iVar14 + iVar15;
          pcVar19[iVar23] = *pcVar16;
          pcVar19 = pcVar19 + iVar18;
        } while (param_7 != iVar6);
        local_40 = local_40 + local_3c;
        local_34 = local_34 + 1;
        param_4 = param_4 + local_38;
      } while (param_8 != local_34);
    }
  }
  return;
}
