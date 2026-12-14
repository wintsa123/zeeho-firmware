// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000d1448、DAT_000d13c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088200
// 地址：0x88200
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00088200(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined *puVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  short sVar13;
  undefined *unaff_lr;

  piVar12 = (int *)(param_2 + -4);
  piVar6 = (int *)(param_1 + -4);
  do {
    piVar12 = piVar12 + 1;
    iVar1 = *piVar12;
    piVar6 = piVar6 + 1;
    iVar3 = *piVar6;
    iVar2 = 0xc000000 - iVar1;
    iVar4 = 0xc000000 - iVar3;
    if (iVar2 < 0) {
      if (iVar2 < -0x3e000000) {
        unaff_lr = (undefined *)0x0;
      }
      if (-0x3e000001 < iVar2) {
        unaff_lr = (undefined *)0x1;
      }
      uVar5 = -(iVar2 >> 0x19);
      if (0x1e < (int)uVar5) {
        uVar5 = 0x1f;
      }
      uVar5 = (uint)((int)((ulonglong)
                           ((longlong)
                            ((int)((ulonglong)
                                   ((longlong)
                                    ((&DAT_000d1448)[(uint)(iVar1 * -0x80) >> 0x1b] * (int)unaff_lr)
                                   * (longlong)(int)(&DAT_000d13c8)[(uint)(iVar1 * -0x1000) >> 0x1b]
                                   ) >> 0x20) << 1) *
                           (longlong)
                           ((int)((ulonglong)
                                  ((longlong)(short)(ushort)((uint)(iVar1 * -0x400000) >> 0x16) *
                                  0x16302f) >> 0x10) +
                           (&DAT_000d1348)[(uint)(iVar1 * -0x20000) >> 0x1b])) >> 0x20) << 4) >>
              (uVar5 & 0xff);
    }
    else {
      if (iVar2 != 0) {
        if (iVar2 < 0x3e000000) {
          uVar5 = ((uint)((int)((ulonglong)
                                ((longlong)
                                 ((int)((ulonglong)
                                        ((longlong)
                                         (int)(&DAT_000d1448)[(uint)(iVar1 * -0x80) >> 0x1b] *
                                        (longlong)
                                        (int)(&DAT_000d13c8)[(uint)(iVar1 * -0x1000) >> 0x1b]) >>
                                       0x20) << 1) *
                                (longlong)
                                ((int)((ulonglong)
                                       ((longlong)(short)(ushort)((uint)(iVar1 * -0x400000) >> 0x16)
                                       * 0x16302f) >> 0x10) +
                                (&DAT_000d1348)[(uint)(iVar1 * -0x20000) >> 0x1b])) >> 0x20) << 4)
                  >> (0x1fU - (iVar2 >> 0x19) & 0xff)) << 0x18;
          goto LAB_000882f2;
        }
      }
      uVar5 = 0xff000000;
    }
LAB_000882f2:
    iVar1 = (int)uVar5 >> 1;
    if (iVar4 < 0) {
      unaff_lr = (undefined *)((uint)(iVar3 * -0x1000) >> 0x1b);
      uVar7 = -(iVar4 >> 0x19);
      if (0x1e < (int)uVar7) {
        uVar7 = 0x1f;
      }
      uVar7 = (uint)((int)((ulonglong)
                           ((longlong)
                            ((int)((ulonglong)
                                   ((longlong)
                                    (int)((&DAT_000d1448)[(uint)(iVar3 * -0x80) >> 0x1b] *
                                         (uint)(-0x3e000001 < iVar4)) *
                                   (longlong)(int)(&DAT_000d13c8)[(int)unaff_lr]) >> 0x20) << 1) *
                           (longlong)
                           ((int)((ulonglong)
                                  ((longlong)(short)(ushort)((uint)(iVar3 * -0x400000) >> 0x16) *
                                  0x16302f) >> 0x10) +
                           (&DAT_000d1348)[(uint)(iVar3 * -0x20000) >> 0x1b])) >> 0x20) << 4) >>
              (uVar7 & 0xff);
      if (iVar2 < 0) {
        iVar1 = ((int)uVar7 >> 1) + iVar1;
        if (iVar1 < 1) {
          iVar1 = -0x74000000;
        }
        else {
          uVar11 = 1 - LZCOUNT(iVar1);
          iVar2 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
          unaff_lr = (undefined *)0xffff8000;
          uVar10 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar10 = (uint)((uint6)((int6)iVar1 * (int6)(short)unaff_lr +
                                   (int6)(int)uVar10 * 0x10000) >> 0x10);
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            unaff_lr = (undefined *)(int)*psVar9;
            psVar9 = psVar9 + 1;
          }
          iVar1 = (int)((longlong)(int)uVar10 * 0x71547653 + ((ulonglong)uVar10 << 0x20) >> 0x20);
          if (uVar11 == 0) {
            uVar10 = 5;
          }
          else {
            if ((int)uVar11 < 0) {
              uVar10 = ~uVar11;
            }
            else {
              uVar10 = uVar11;
            }
            iVar2 = LZCOUNT(uVar10);
            iVar1 = (iVar1 >> (0x20U - iVar2 & 0xff)) + (uVar11 << (iVar2 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar1 = 0xc000000 - (iVar1 << (0x1bU - iVar2 & 0xff));
              goto LAB_000885fe;
            }
            uVar10 = iVar2 - 0x1b;
          }
          iVar1 = 0xc000000 - (iVar1 >> (uVar10 & 0xff));
        }
LAB_000885fe:
        *piVar6 = iVar1;
        if (uVar7 == 0) {
          iVar1 = -0x80000000;
        }
        else {
          uVar10 = 1 - LZCOUNT(uVar7);
          iVar2 = -0x80000000 - (uVar7 << (LZCOUNT(uVar7) - 1U & 0xff));
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
            unaff_lr = (undefined *)0x0;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar1 = LZCOUNT(uVar7);
            unaff_lr = (undefined *)(uVar10 << (iVar1 - 2U & 0xff));
            puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar1 & 0xff));
            if (0 < (int)(0x1bU - iVar1)) {
              iVar1 = (int)puVar8 << (0x1bU - iVar1 & 0xff);
              goto LAB_0008867a;
            }
            uVar7 = iVar1 - 0x1b;
          }
          iVar1 = (int)puVar8 >> (uVar7 & 0xff);
        }
LAB_0008867a:
        if ((int)uVar5 < 1) goto LAB_00088a58;
        iVar3 = -0x80000000 - (uVar5 << (LZCOUNT(uVar5) - 1U & 0xff));
        sVar13 = -0x8000;
        uVar7 = 0;
        iVar2 = iVar3;
        psVar9 = &DAT_000c21d2;
        while( true ) {
          uVar7 = (uint)((uint6)((int6)iVar2 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10);
          iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) << 1;
          if (psVar9 == (short *)&DAT_000c21e4) break;
          sVar13 = *psVar9;
          psVar9 = psVar9 + 1;
        }
LAB_000884ba:
        uVar5 = 1 - LZCOUNT(uVar5);
        puVar8 = (undefined *)
                 ((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
        unaff_lr = (undefined *)0x0;
        if (uVar5 == 0) {
LAB_000884fe:
          uVar5 = 5;
        }
        else {
          if ((int)uVar5 < 0) {
            uVar7 = ~uVar5;
          }
          else {
            uVar7 = uVar5;
          }
          iVar2 = LZCOUNT(uVar7);
          unaff_lr = (undefined *)(uVar5 << (iVar2 - 2U & 0xff));
          puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar2 & 0xff));
joined_r0x000889f0:
          if (0 < (int)(0x1bU - iVar2)) {
            iVar2 = (int)puVar8 << (0x1bU - iVar2 & 0xff);
            goto LAB_000884ea;
          }
          uVar5 = iVar2 - 0x1b;
        }
        iVar2 = (int)puVar8 >> (uVar5 & 0xff);
      }
      else {
        iVar1 = ((int)uVar7 >> 8) + iVar1;
        if (iVar1 < 1) {
          iVar1 = 0x7e000000;
        }
        else {
          uVar11 = 1 - LZCOUNT(iVar1);
          iVar2 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
          unaff_lr = (undefined *)0xffff8000;
          uVar10 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar10 = (uint)((uint6)((int6)iVar1 * (int6)(short)unaff_lr +
                                   (int6)(int)uVar10 * 0x10000) >> 0x10);
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            unaff_lr = (undefined *)(int)*psVar9;
            psVar9 = psVar9 + 1;
          }
          iVar1 = (int)((longlong)(int)uVar10 * 0x71547653 + ((ulonglong)uVar10 << 0x20) >> 0x20);
          if (uVar11 == 0) {
            uVar10 = 5;
          }
          else {
            if ((int)uVar11 < 0) {
              uVar10 = ~uVar11;
            }
            else {
              uVar10 = uVar11;
            }
            iVar2 = LZCOUNT(uVar10);
            iVar1 = (iVar1 >> (0x20U - iVar2 & 0xff)) + (uVar11 << (iVar2 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar1 = -0x2000000 - (iVar1 << (0x1bU - iVar2 & 0xff));
              goto LAB_000887aa;
            }
            uVar10 = iVar2 - 0x1b;
          }
          iVar1 = -0x2000000 - (iVar1 >> (uVar10 & 0xff));
        }
LAB_000887aa:
        *piVar6 = iVar1;
        if (uVar7 == 0) {
          iVar1 = -0x80000000;
        }
        else {
          uVar10 = 1 - LZCOUNT(uVar7);
          iVar2 = -0x80000000 - (uVar7 << (LZCOUNT(uVar7) - 1U & 0xff));
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
            unaff_lr = (undefined *)0x0;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar1 = LZCOUNT(uVar7);
            unaff_lr = (undefined *)(uVar10 << (iVar1 - 2U & 0xff));
            puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar1 & 0xff));
            if (0 < (int)(0x1bU - iVar1)) {
              iVar1 = (int)puVar8 << (0x1bU - iVar1 & 0xff);
              goto LAB_00088824;
            }
            uVar7 = iVar1 - 0x1b;
          }
          iVar1 = (int)puVar8 >> (uVar7 & 0xff);
        }
LAB_00088824:
        if ((int)uVar5 < 1) {
          iVar2 = -0x72000000;
        }
        else {
          uVar7 = 1 - LZCOUNT(uVar5);
          iVar3 = -0x80000000 - (uVar5 << (LZCOUNT(uVar5) - 1U & 0xff));
          sVar13 = -0x8000;
          uVar5 = 0;
          iVar2 = iVar3;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar5 = (uint)((uint6)((int6)iVar2 * (int6)sVar13 + (int6)(int)uVar5 * 0x10000) >> 0x10)
            ;
            iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
          if (uVar7 == 0) {
            uVar5 = 5;
            unaff_lr = (undefined *)0x0;
          }
          else {
            if ((int)uVar7 < 0) {
              uVar5 = ~uVar7;
            }
            else {
              uVar5 = uVar7;
            }
            iVar2 = LZCOUNT(uVar5);
            unaff_lr = (undefined *)(uVar7 << (iVar2 - 2U & 0xff));
            puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar2 & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar2 = ((int)puVar8 << (0x1bU - iVar2 & 0xff)) + 0xe000000;
              goto LAB_000884ea;
            }
            uVar5 = iVar2 - 0x1b;
          }
          iVar2 = ((int)puVar8 >> (uVar5 & 0xff)) + 0xe000000;
        }
      }
    }
    else {
      unaff_lr = (undefined *)((uint)(iVar3 * -0x1000) >> 0x1b);
      if (iVar4 == 0) {
LAB_00088a00:
        iVar3 = -0x1000000;
      }
      else {
        if (iVar4 == 0 || 0x3dffffff < iVar4) goto LAB_00088a00;
        iVar3 = ((uint)((int)((ulonglong)
                              ((longlong)
                               ((int)((ulonglong)
                                      ((longlong)(int)(&DAT_000d1448)[(uint)(iVar3 * -0x80) >> 0x1b]
                                      * (longlong)(int)(&DAT_000d13c8)[(int)unaff_lr]) >> 0x20) << 1
                               ) * (longlong)
                                   ((int)((ulonglong)
                                          ((longlong)
                                           (short)(ushort)((uint)(iVar3 * -0x400000) >> 0x16) *
                                          0x16302f) >> 0x10) +
                                   (&DAT_000d1348)[(uint)(iVar3 * -0x20000) >> 0x1b])) >> 0x20) << 4
                       ) >> (0x1fU - (iVar4 >> 0x19) & 0xff)) << 0x18;
      }
      if (iVar2 < 0) {
        iVar1 = (iVar3 >> 1) + ((int)uVar5 >> 8);
        if (iVar1 < 1) {
          iVar1 = 0x7e000000;
        }
        else {
          iVar2 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
          uVar10 = 1 - LZCOUNT(iVar1);
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
            unaff_lr = (undefined *)0x0;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar1 = LZCOUNT(uVar7);
            unaff_lr = (undefined *)(uVar10 << (iVar1 - 2U & 0xff));
            puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar1 & 0xff));
            if (0 < (int)(0x1bU - iVar1)) {
              iVar1 = -0x2000000 - ((int)puVar8 << (0x1bU - iVar1 & 0xff));
              goto LAB_0008891e;
            }
            uVar7 = iVar1 - 0x1b;
          }
          iVar1 = -0x2000000 - ((int)puVar8 >> (uVar7 & 0xff));
        }
LAB_0008891e:
        *piVar6 = iVar1;
        if (iVar3 < 1) {
          iVar1 = -0x72000000;
        }
        else {
          unaff_lr = &DAT_000c21e4;
          iVar2 = -0x80000000 - (iVar3 << (LZCOUNT(iVar3) - 1U & 0xff));
          uVar10 = 1 - LZCOUNT(iVar3);
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          iVar1 = (int)((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar2 = LZCOUNT(uVar7);
            iVar1 = (iVar1 >> (0x20U - iVar2 & 0xff)) + (uVar10 << (iVar2 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar1 = (iVar1 << (0x1bU - iVar2 & 0xff)) + 0xe000000;
              goto LAB_0008898e;
            }
            uVar7 = iVar2 - 0x1b;
          }
          iVar1 = (iVar1 >> (uVar7 & 0xff)) + 0xe000000;
        }
LAB_0008898e:
        if (0 < (int)uVar5) {
          unaff_lr = &DAT_000c21e4;
          iVar3 = -0x80000000 - (uVar5 << (LZCOUNT(uVar5) - 1U & 0xff));
          uVar7 = 1 - LZCOUNT(uVar5);
          sVar13 = -0x8000;
          uVar5 = 0;
          iVar2 = iVar3;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar5 = (uint)((uint6)((int6)iVar2 * (int6)sVar13 + (int6)(int)uVar5 * 0x10000) >> 0x10)
            ;
            iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
          if (uVar7 == 0) goto LAB_000884fe;
          if ((int)uVar7 < 0) {
            uVar5 = ~uVar7;
          }
          else {
            uVar5 = uVar7;
          }
          iVar2 = LZCOUNT(uVar5);
          puVar8 = (undefined *)
                   (((int)puVar8 >> (0x20U - iVar2 & 0xff)) + (uVar7 << (iVar2 - 2U & 0xff)));
          goto joined_r0x000889f0;
        }
      }
      else {
        iVar1 = (iVar3 >> 1) + iVar1;
        if (iVar1 < 1) {
          iVar1 = 0x7e000000;
        }
        else {
          uVar10 = 1 - LZCOUNT(iVar1);
          iVar2 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
          unaff_lr = (undefined *)0xffff8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)(short)unaff_lr + (int6)(int)uVar7 * 0x10000)
                          >> 0x10);
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            unaff_lr = (undefined *)(int)*psVar9;
            psVar9 = psVar9 + 1;
          }
          iVar1 = (int)((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar2 = LZCOUNT(uVar7);
            iVar1 = (iVar1 >> (0x20U - iVar2 & 0xff)) + (uVar10 << (iVar2 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar2)) {
              iVar1 = -0x2000000 - (iVar1 << (0x1bU - iVar2 & 0xff));
              goto LAB_00088402;
            }
            uVar7 = iVar2 - 0x1b;
          }
          iVar1 = -0x2000000 - (iVar1 >> (uVar7 & 0xff));
        }
LAB_00088402:
        *piVar6 = iVar1;
        if (iVar3 < 1) {
          iVar1 = -0x80000000;
        }
        else {
          uVar10 = 1 - LZCOUNT(iVar3);
          iVar2 = -0x80000000 - (iVar3 << (LZCOUNT(iVar3) - 1U & 0xff));
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar1 = iVar2;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar1 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar2) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          puVar8 = (undefined *)
                   ((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
          if (uVar10 == 0) {
            uVar7 = 5;
            unaff_lr = (undefined *)0x0;
          }
          else {
            if ((int)uVar10 < 0) {
              uVar7 = ~uVar10;
            }
            else {
              uVar7 = uVar10;
            }
            iVar1 = LZCOUNT(uVar7);
            unaff_lr = (undefined *)(uVar10 << (iVar1 - 2U & 0xff));
            puVar8 = unaff_lr + ((int)puVar8 >> (0x20U - iVar1 & 0xff));
            if (0 < (int)(0x1bU - iVar1)) {
              iVar1 = (int)puVar8 << (0x1bU - iVar1 & 0xff);
              goto LAB_0008847a;
            }
            uVar7 = iVar1 - 0x1b;
          }
          iVar1 = (int)puVar8 >> (uVar7 & 0xff);
        }
LAB_0008847a:
        if (0 < (int)uVar5) {
          iVar3 = -0x80000000 - (uVar5 << (LZCOUNT(uVar5) - 1U & 0xff));
          sVar13 = -0x8000;
          uVar7 = 0;
          iVar2 = iVar3;
          psVar9 = &DAT_000c21d2;
          while( true ) {
            uVar7 = (uint)((uint6)((int6)iVar2 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >> 0x10)
            ;
            iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) << 1;
            if (psVar9 == (short *)&DAT_000c21e4) break;
            sVar13 = *psVar9;
            psVar9 = psVar9 + 1;
          }
          goto LAB_000884ba;
        }
      }
LAB_00088a58:
      iVar2 = -0x80000000;
    }
LAB_000884ea:
    *piVar12 = iVar1 - iVar2;
    if ((int *)(param_1 + 0x24) == piVar6) {
      return;
    }
  } while( true );
}
