// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、LZCOUNT、FUN_00036c28、FUN_0002872c、SignedSaturate，操作全局量 DAT_0003b4e4、LAB_0001f64c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f0a0
// 地址：0x1f0a0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001f0a0(uint *param_1,int param_2,void *param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  short *psVar21;
  uint *puVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  void *__src;
  undefined2 *puVar27;
  uint *puVar28;
  uint *puVar29;
  int iVar30;
  int iVar31;
  uint auStack_e8 [2];
  uint uStack_e0;
  void *local_dc;
  uint *local_d8;
  uint local_d4;
  uint *local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  uint *local_c0;
  short *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  short *local_a4;
  uint *local_a0;
  void *local_9c;
  uint *local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint *local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint *local_4c;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;

  uVar20 = param_1[0x248];
  uVar26 = param_1[0x246];
  iVar8 = -(uVar20 * 2 + 7 & 0xfffffff8);
  iVar9 = -((uVar26 + uVar20) * 4 + 7 & 0xfffffff8);
  iVar10 = -(param_1[0x247] * 4 + 7 & 0xfffffff8);
  cVar2 = *(char *)((int)param_1 + 0xacf);
  iVar11 = -(param_1[0x247] * 4 + 0x47 & 0xfffffff8);
  puVar16 = (uint *)((int)auStack_e8 + iVar11 + iVar10 + iVar9 + iVar8 + 8);
  sVar12 = *(short *)(&DAT_0003b4e4 +
                     (((int)*(char *)((int)param_1 + 0xacd) & 0xfffffffeU) +
                     (int)*(char *)((int)param_1 + 0xace)) * 2);
  iVar15 = (int)*(char *)((int)param_1 + 0xad2);
  if (0 < (int)uVar26) {
    psVar21 = (short *)(param_4 + -2);
    puVar28 = param_1;
    do {
      psVar21 = psVar21 + 1;
      sVar6 = *psVar21;
      iVar15 = iVar15 * 0xbb38435 + 0x3619636b;
      uVar18 = sVar6 * 0x4000;
      if ((int)uVar18 < 1) {
        if (uVar18 != 0) {
          uVar18 = uVar18 + 0x500;
        }
        puVar28[1] = uVar18;
      }
      else {
        uVar18 = uVar18 - 0x500;
        puVar28[1] = uVar18;
      }
      uVar18 = uVar18 + sVar12 * 0x10;
      if (iVar15 < 0) {
        puVar28[1] = -uVar18;
      }
      else {
        puVar28[1] = uVar18;
      }
      puVar28 = puVar28 + 1;
      iVar15 = iVar15 + sVar6;
    } while (param_1 + uVar26 != puVar28);
  }
  puVar22 = param_1 + 0x141;
  puVar28 = puVar22;
  puVar29 = puVar16;
  do {
    puVar23 = puVar28 + 4;
    uVar26 = puVar28[1];
    uVar18 = puVar28[2];
    uVar19 = puVar28[3];
    *puVar29 = *puVar28;
    puVar29[1] = uVar26;
    puVar29[2] = uVar18;
    puVar29[3] = uVar19;
    puVar28 = puVar23;
    puVar29 = puVar29 + 4;
  } while (puVar23 != param_1 + 0x151);
  local_98 = param_1 + 1;
  local_d8 = puVar22;
  local_a0 = puVar16;
  if (0 < (int)param_1[0x245]) {
    local_7c = 0x7ffffff0;
    local_a8 = -0x8000;
    local_b8 = param_2 + 0x10;
    local_a4 = (short *)(param_2 + 0x60);
    local_bc = &local_48;
    local_c0 = param_1 + 0x410;
    local_78 = 0;
    local_dc = param_3;
    local_d4 = (uint)(cVar2 < '\x04');
    local_d0 = (uint *)((int)auStack_e8 + iVar10 + iVar9 + iVar8 + 8);
    local_cc = (int)auStack_e8 + iVar8 + 8;
    local_c8 = (int)auStack_e8 + iVar9 + iVar8 + 8;
    local_c4 = uVar20;
    local_b0 = param_2;
    local_9c = param_3;
    local_74 = param_1;
    do {
      iVar15 = local_78;
      uVar26 = local_74[0x249];
      __src = (void *)(local_b0 + ((local_78 >> 1) + 1) * 0x20);
      memcpy(local_bc,__src,uVar26 << 1);
      uVar20 = *(uint *)(local_b8 + iVar15 * 4);
      local_4c = (uint *)(int)*(char *)((int)local_74 + 0xacd);
      iVar31 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f);
      iVar30 = LZCOUNT(iVar31);
      uVar18 = iVar30 - 1;
      local_b4 = (int)uVar20 >> 6;
      iVar24 = uVar20 << (uVar18 & 0xff);
      uVar18 = 0xe - uVar18;
      iVar15 = FUN_00036c28(0x1fffffff,iVar24 >> 0x10);
      lVar7 = (longlong)
              ((int)((ulonglong)((longlong)iVar24 * (longlong)(short)iVar15) >> 0x10) * -8) *
              (longlong)iVar15;
      iVar15 = (int)((ulonglong)lVar7 >> 0x20) * 0x10000 + iVar15 * 0x10000 + ((uint)lVar7 >> 0x10);
      if ((int)uVar18 < 1) {
        uVar18 = iVar30 - 0xf;
        iVar24 = -0x80000000 >> (uVar18 & 0xff);
        iVar30 = 0x7fffffff >> (uVar18 & 0xff);
        if (iVar30 < iVar24) {
          iVar14 = iVar24;
          if (iVar24 < iVar15) {
LAB_0001f64c:
            iVar15 = iVar14 << (uVar18 & 0xff);
          }
          else {
            if (iVar15 < iVar30) {
              iVar15 = iVar30;
            }
            iVar15 = iVar15 << (uVar18 & 0xff);
          }
        }
        else {
          iVar14 = iVar30;
          if (iVar30 < iVar15) goto LAB_0001f64c;
          if (iVar24 < iVar15) {
            iVar24 = iVar15;
          }
          iVar15 = iVar24 << (uVar18 & 0xff);
        }
      }
      else if ((int)uVar18 < 0x20) {
        iVar15 = iVar15 >> (uVar18 & 0xff);
      }
      else {
        iVar15 = 0;
      }
      uVar18 = *local_74;
      if (uVar20 == uVar18) {
        iVar24 = 0x10000;
      }
      else {
        uVar19 = LZCOUNT(iVar31) - 1;
        local_50 = uVar20 << (uVar19 & 0xff);
        iVar24 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f));
        iVar30 = uVar18 << (iVar24 - 1U & 0xff);
        sVar12 = FUN_00036c28(0x1fffffff,local_50 >> 0x10);
        iVar31 = (iVar24 + 0x1c) - uVar19;
        iVar24 = (int)((ulonglong)((longlong)iVar30 * (longlong)sVar12) >> 0x10);
        iVar24 = (int)((uint6)((int6)(iVar30 + (int)((ulonglong)
                                                     ((longlong)local_50 * (longlong)iVar24) >> 0x20
                                                    ) * -8) * (int6)sVar12 + (int6)iVar24 * 0x10000)
                      >> 0x10);
        uVar18 = iVar31 - 0x10;
        if ((int)uVar18 < 0) {
          uVar18 = 0x10 - iVar31;
          iVar30 = -0x80000000 >> (uVar18 & 0xff);
          iVar31 = 0x7fffffff >> (uVar18 & 0xff);
          if (iVar31 < iVar30) {
            iVar14 = iVar30;
            if (iVar30 < iVar24) {
LAB_0001f762:
              iVar24 = iVar14 << (uVar18 & 0xff);
            }
            else {
              if (iVar24 < iVar31) {
                iVar24 = iVar31;
              }
              iVar24 = iVar24 << (uVar18 & 0xff);
            }
          }
          else {
            iVar14 = iVar31;
            if (iVar31 < iVar24) goto LAB_0001f762;
            if (iVar30 < iVar24) {
              iVar30 = iVar24;
            }
            iVar24 = iVar30 << (uVar18 & 0xff);
          }
        }
        else if ((int)uVar18 < 0x20) {
          iVar24 = iVar24 >> (uVar18 & 0xff);
        }
        else {
          iVar24 = 0;
        }
        puVar16 = local_a0 + -1;
        do {
          puVar16 = puVar16 + 1;
          *puVar16 = (int)((ulonglong)((longlong)iVar24 * (longlong)(int)*puVar16) >> 0x20) *
                     0x10000 + ((uint)((longlong)iVar24 * (longlong)(int)*puVar16) >> 0x10);
        } while (local_a0 + 0xf != puVar16);
      }
      puVar16 = local_74;
      uVar18 = *local_c0;
      *local_74 = uVar20;
      if ((uVar18 == 0) || (local_74[0x411] != 2)) {
        if (local_4c == (uint *)0x2) goto LAB_0001f55c;
LAB_0001f2ba:
        uVar18 = local_74[0x247];
        local_ac = uVar18 << 2;
        if (0 < (int)uVar18) {
          puVar16 = local_98;
          goto LAB_0001f2d0;
        }
      }
      else {
        if (local_4c == (uint *)0x2) {
LAB_0001f55c:
          uVar20 = *(uint *)(local_b0 + local_78 * 4);
        }
        else {
          if (1 < local_78) goto LAB_0001f2ba;
          local_a4[0] = 0;
          local_a4[1] = 0;
          local_a4[2] = 0;
          local_a4[3] = 0;
          local_a4[1] = 0;
          local_a4[2] = 0;
          local_a4[3] = 0;
          local_a4[4] = 0;
          uVar20 = local_74[0x241];
          local_a4[2] = 0x1000;
          *(uint *)(local_b0 + local_78 * 4) = uVar20;
        }
        if (local_78 == 0) {
          uVar26 = local_74[0x248];
          uVar18 = local_74[0x249];
          *(undefined4 *)((int)auStack_e8 + iVar11 + iVar10 + iVar9 + iVar8 + 4) = param_5;
          iVar30 = (uVar26 - uVar20) - uVar18;
          iVar24 = iVar30 + -2;
          *(uint *)((int)auStack_e8 + iVar11 + iVar10 + iVar9 + iVar8) = uVar18;
          FUN_0002872c(local_cc + iVar24 * 2,(int)puVar16 + (iVar30 + 0x2a0) * 2,__src,
                       uVar26 - iVar24);
          iVar15 = (int)((ulonglong)
                         ((longlong)iVar15 * (longlong)(short)*(undefined4 *)(local_b0 + 0x88)) >>
                        0x10) << 2;
LAB_0001f68e:
          if (-2 < (int)uVar20) {
            puVar17 = (undefined4 *)(local_c8 + local_c4 * 4);
            iVar24 = (local_74[0x248] + 0x7fffffff) * 2;
            psVar21 = (short *)(iVar24 + 2 + local_cc);
            do {
              psVar21 = psVar21 + -1;
              puVar17 = puVar17 + -1;
              *puVar17 = (int)((ulonglong)((longlong)iVar15 * (longlong)*psVar21) >> 0x10);
            } while ((short *)(iVar24 + -2 + local_cc + uVar20 * -2) != psVar21);
          }
        }
        else {
          if (local_78 == 2) {
            uVar26 = local_d4 & 1;
          }
          else {
            uVar26 = 0;
          }
          if (uVar26 != 0) {
            local_4c = (uint *)local_74[0x247];
            iVar30 = ((local_74[0x248] - uVar20) - local_74[0x249]) + -2;
            memcpy((void *)((int)local_74 + (local_74[0x248] + 0x2a2) * 2),local_dc,
                   (int)local_4c << 2);
            puVar16 = local_74;
            uVar26 = local_74[0x247];
            uVar18 = local_74[0x248];
            iVar24 = local_cc + iVar30 * 2;
            *(uint *)((int)auStack_e8 + iVar11 + iVar10 + iVar9 + iVar8) = local_74[0x249];
            *(undefined4 *)((int)auStack_e8 + iVar11 + iVar10 + iVar9 + iVar8 + 4) = param_5;
            FUN_0002872c(iVar24,(int)puVar16 + (iVar30 + uVar26 * 2 + 0x2a2) * 2,__src,
                         uVar18 - iVar30);
            goto LAB_0001f68e;
          }
          if ((iVar24 != 0x10000) && (-2 < (int)uVar20)) {
            piVar13 = (int *)(local_c8 + local_c4 * 4);
            iVar15 = 0;
            do {
              piVar13 = piVar13 + -1;
              iVar15 = iVar15 + 1;
              *piVar13 = (int)((ulonglong)((longlong)iVar24 * (longlong)*piVar13) >> 0x20) * 0x10000
                         + ((uint)((longlong)iVar24 * (longlong)*piVar13) >> 0x10);
            } while (iVar15 != uVar20 + 2);
          }
        }
        uVar18 = local_74[0x247];
        if ((int)uVar18 < 1) {
          local_ac = uVar18 << 2;
        }
        else {
          sVar12 = *local_a4;
          puVar16 = local_d0 + -1;
          sVar6 = local_a4[1];
          sVar3 = local_a4[2];
          sVar4 = local_a4[3];
          sVar5 = local_a4[4];
          puVar28 = local_98;
          piVar13 = (int *)(local_c8 + (local_c4 - uVar20) * 4 + 4);
          piVar25 = (int *)(local_c8 + local_c4 * 4);
          do {
            puVar29 = puVar28 + 1;
            uVar20 = *puVar28 +
                     (int)((uint6)((int6)piVar13[-3] * (int6)sVar5 +
                                  (int6)(int)((uint6)((int6)piVar13[-2] * (int6)sVar4 +
                                                     (int6)(int)((uint6)((int6)piVar13[-1] *
                                                                         (int6)sVar3 +
                                                                        (int6)(int)((uint6)((int6)*
                                                  piVar13 * (int6)sVar6 +
                                                  (int6)(int)((uint6)((int6)piVar13[1] *
                                                                      (int6)sVar12 + 0x20000) >>
                                                             0x10) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) * 2;
            puVar16 = puVar16 + 1;
            *puVar16 = uVar20;
            *piVar25 = uVar20 * 2;
            puVar28 = puVar29;
            piVar13 = piVar13 + 1;
            piVar25 = piVar25 + 1;
          } while (local_98 + uVar18 != puVar29);
          local_c4 = local_c4 + uVar18;
          uVar26 = local_74[0x249];
          puVar16 = local_d0;
          local_ac = uVar18 * 4;
LAB_0001f2d0:
          puVar27 = (undefined2 *)((int)local_9c + -2);
          iVar15 = 1;
          puVar28 = local_a0;
          local_4c = puVar16 + -1;
          do {
            iVar24 = (int)((uint6)((int6)(int)puVar28[6] * (int6)local_36 +
                                  (int6)(int)((uint6)((int6)(int)puVar28[7] * (int6)local_38 +
                                                     (int6)(int)((uint6)((int6)(int)puVar28[8] *
                                                                         (int6)local_3a +
                                                                        (int6)(int)((uint6)((int6)(
                                                  int)puVar28[9] * (int6)local_3c +
                                                  (int6)(int)((uint6)((int6)(int)puVar28[10] *
                                                                      (int6)local_3e +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar28[0xb] * (int6)local_40 +
                                                  (int6)(int)((uint6)((int6)(int)puVar28[0xc] *
                                                                      (int6)local_42 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar28[0xd] * (int6)local_44 +
                                                  (int6)(int)((uint6)((int6)(int)puVar28[0xe] *
                                                                      (int6)local_46 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar28[0xf] * (int6)local_48 +
                                                  (int6)((int)uVar26 >> 1) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                             >> 0x10) * 0x10000) >> 0x10);
            if (uVar26 == 0x10) {
              iVar24 = (int)((uint6)((int6)(int)*puVar28 * (int6)local_2a +
                                    (int6)(int)((uint6)((int6)(int)puVar28[1] * (int6)local_2c +
                                                       (int6)(int)((uint6)((int6)(int)puVar28[2] *
                                                                           (int6)local_2e +
                                                                          (int6)(int)((uint6)((int6)
                                                  (int)puVar28[3] * (int6)local_30 +
                                                  (int6)(int)((uint6)((int6)(int)puVar28[4] *
                                                                      (int6)local_32 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar28[5] * (int6)local_34 +
                                                  (int6)iVar24 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
            }
            iVar30 = iVar24;
            if (0x7ffffff < iVar24) {
              iVar30 = local_7c;
            }
            puVar16 = local_4c + 1;
            if (iVar24 < 0x8000000) {
              if (iVar30 < -0x8000000) {
                iVar30 = -0x80000000;
              }
              else {
                iVar30 = iVar30 << 4;
              }
            }
            uVar20 = SignedSaturate(*puVar16 + iVar30,0x20);
            SignedDoesSaturate(uVar20,0x20);
            puVar28[0x10] = uVar20;
            if (((int)(((uint)((longlong)(int)uVar20 * (longlong)local_b4) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar20 * (longlong)local_b4) >> 0x20) *
                      0x10000) >> 7) + 1 < 0x10000) {
              if (((int)(((uint)((longlong)(int)uVar20 * (longlong)local_b4) >> 0x10) +
                        (int)((ulonglong)((longlong)(int)uVar20 * (longlong)local_b4) >> 0x20) *
                        0x10000) >> 7) + 1 < -0x10000) {
                iVar24 = local_a8;
              }
              else {
                iVar24 = (((int)(((uint)((longlong)(int)uVar20 * (longlong)local_b4) >> 0x10) +
                                (int)((ulonglong)((longlong)(int)uVar20 * (longlong)local_b4) >>
                                     0x20) * 0x10000) >> 7) + 1) * 0x8000 >> 0x10;
              }
            }
            else {
              iVar24 = 0x7fff;
            }
            puVar28 = puVar28 + 1;
            puVar27 = puVar27 + 1;
            *puVar27 = (short)iVar24;
            bVar1 = iVar15 < (int)uVar18;
            iVar15 = iVar15 + 1;
            local_94 = (int)local_2a;
            local_90 = (int)local_2c;
            local_8c = (int)local_2e;
            local_88 = (int)local_30;
            local_84 = (int)local_32;
            local_80 = (int)local_34;
            local_70 = (int)local_38;
            local_6c = (int)uVar26 >> 1;
            local_68 = (int)local_36;
            local_64 = (int)local_3e;
            local_60 = (int)local_40;
            local_5c = (int)local_42;
            local_58 = (int)local_44;
            local_54 = (int)local_46;
            local_50 = (int)local_48;
            local_4c = puVar16;
          } while (bVar1);
        }
      }
      puVar16 = local_a0;
      puVar28 = (uint *)((int)local_a0 + local_ac);
      local_78 = local_78 + 1;
      local_98 = (uint *)((int)local_98 + local_ac);
      uVar20 = puVar28[1];
      uVar26 = puVar28[2];
      uVar19 = puVar28[3];
      local_9c = (void *)((int)local_9c + uVar18 * 2);
      *local_a0 = *puVar28;
      puVar16[1] = uVar20;
      puVar16[2] = uVar26;
      puVar16[3] = uVar19;
      uVar20 = puVar28[5];
      uVar26 = puVar28[6];
      uVar18 = puVar28[7];
      local_a4 = local_a4 + 5;
      puVar16[4] = puVar28[4];
      puVar16[5] = uVar20;
      puVar16[6] = uVar26;
      puVar16[7] = uVar18;
      uVar20 = puVar28[9];
      uVar26 = puVar28[10];
      uVar18 = puVar28[0xb];
      puVar16[8] = puVar28[8];
      puVar16[9] = uVar20;
      puVar16[10] = uVar26;
      puVar16[0xb] = uVar18;
      uVar20 = puVar28[0xd];
      uVar26 = puVar28[0xe];
      uVar18 = puVar28[0xf];
      puVar16[0xc] = puVar28[0xc];
      puVar16[0xd] = uVar20;
      puVar16[0xe] = uVar26;
      puVar16[0xf] = uVar18;
    } while (local_78 < (int)local_74[0x245]);
  }
  puVar16 = local_a0 + 0x10;
  do {
    uVar20 = *local_a0;
    uVar26 = local_a0[1];
    uVar18 = local_a0[2];
    uVar19 = local_a0[3];
    puVar28 = local_a0 + 4;
    local_a0 = local_a0 + 4;
    *local_d8 = uVar20;
    local_d8[1] = uVar26;
    local_d8[2] = uVar18;
    local_d8[3] = uVar19;
    local_d8 = local_d8 + 4;
  } while (puVar28 != puVar16);
  return;
}
