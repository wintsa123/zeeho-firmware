// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00045670、LZCOUNT、av_malloc、av_mallocz、VectorShiftRight，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000132f8，根据条件分支处理。
// 名称：FUN_00013270
// 地址：0x13270
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
FUN_00013270(int *param_1,int *param_2,int *param_3,uint param_4,int param_5,uint param_6,
            int param_7,uint param_8,int *param_9,int param_10,double *param_11,uint param_12,
            uint param_13)

{
  double dVar1;
  double dVar2;
  undefined2 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *piVar18;
  int *piVar17;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  int iVar29;
  uint *puVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  int iVar39;
  int iVar40;
  bool bVar41;
  double dVar42;
  double dVar43;
  ulonglong uVar44;
  double dVar45;
  double dVar46;
  undefined8 uVar47;
  double dVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  undefined8 uVar52;
  longlong lVar53;
  int *local_128;
  int local_120;
  int local_118;
  int *local_110;
  int iStack_10c;
  undefined4 local_108;
  undefined8 local_100;
  int local_f8;
  uint local_f0;
  int iStack_ec;
  int local_c8;
  int local_c4;
  uint local_c0;
  int local_bc;
  int *local_ac;
  uint local_80;
  int iStack_7c;
  int *local_6c [2];

  local_6c[0] = (int *)0x0;
  uVar7 = FUN_00045670(param_5,param_6);
  uVar13 = param_6 + 3;
  iVar31 = 0x1f - LZCOUNT(uVar7 | 1);
  if (7 < iVar31) {
    iVar31 = 8;
  }
  iVar31 = -iVar31;
  uVar32 = iVar31 + 0x36;
  uVar24 = 0 << (uVar32 & 0xff) | 1 << (iVar31 + 0x16U & 0xff) | 1U >> (0x20 - uVar32 & 0xff);
  uVar7 = 1 << (uVar32 & 0xff);
  if (uVar13 < 0x1fffffff) {
    iVar8 = av_malloc(uVar13 * 4);
    *param_2 = iVar8;
    if (iVar8 == 0) goto LAB_000132f8;
    if ((int)param_4 < 0x10000) {
      if (9 < (int)(0x10000 - param_4)) goto LAB_00013374;
LAB_00013330:
      if (param_12 != param_13) goto LAB_00013374;
      if (param_6 < 0xfffffff) {
        local_6c[0] = (int *)av_mallocz(param_6 << 3);
        if (local_6c[0] == (int *)0x0) goto LAB_000132f8;
        puVar30 = (uint *)(local_6c[0] + -2);
        for (uVar32 = 0; param_6 != uVar32; uVar32 = uVar32 + 1) {
          iVar31 = *param_2;
          puVar30[2] = uVar7;
          puVar30[3] = uVar24;
          *(uint *)(iVar31 + uVar32 * 4) = uVar32;
          puVar30 = puVar30 + 2;
        }
        goto LAB_0001336c;
      }
LAB_0001333c:
      local_6c[0] = (int *)0x0;
      goto LAB_000132f8;
    }
    if ((int)param_4 < 0x1000a) goto LAB_00013330;
LAB_00013374:
    iVar8 = (int)param_12 >> 0x1f;
    if ((param_8 & 0x10) == 0) {
      if ((((int)param_4 < 0x10001) && ((int)(param_8 << 0x1a) < 0)) || ((param_8 & 1) != 0)) {
        if (param_6 < 0x7ffffff) {
          local_6c[0] = (int *)av_malloc(param_6 << 4);
          if (local_6c[0] != (int *)0x0) {
            uVar52 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
            uVar26 = uVar7 >> 0x10 | uVar24 << 0x10;
            lVar53 = (longlong)(int)param_13 * (longlong)(int)param_4 >> 8;
            uVar32 = (uint)lVar53;
            uVar20 = uVar32 + param_12 * -0x100;
            uVar21 = ((int)((ulonglong)lVar53 >> 0x20) - (iVar8 << 8 | param_12 >> 0x18)) -
                     (uint)(uVar32 < param_12 * 0x100);
            uVar32 = 0;
            piVar9 = local_6c[0];
            while (param_6 != uVar32) {
              uVar27 = uVar20 >> 0x10 | uVar21 << 0x10;
              uVar22 = (uVar20 >> 0x10) * 0x10000;
              *(uint *)(*param_2 + uVar32 * 4) = uVar27;
              uVar23 = uVar22 - uVar20;
              iVar31 = ((((int)uVar27 >> 0x1f) << 0x10 | uVar21 & 0xffff) - uVar21) -
                       (uint)(uVar22 < uVar20);
              if (iVar31 < 0) {
                bVar41 = uVar23 != 0;
                uVar23 = -uVar23;
                iVar31 = -iVar31 - (uint)bVar41;
              }
              uVar27 = uVar27 + 1;
              uVar22 = (uint)((ulonglong)uVar23 * (ulonglong)uVar26);
              iVar8 = uVar7 - uVar22;
              iVar31 = (uVar24 - ((int)((ulonglong)uVar23 * (ulonglong)uVar26 >> 0x20) +
                                 uVar26 * iVar31 + uVar23 * ((int)uVar24 >> 0x10))) -
                       (uint)(uVar7 < uVar22);
              if (iVar31 < 0) {
                iVar31 = 0;
                iVar8 = 0;
              }
              uVar23 = uVar27 * 0x10000 - uVar20;
              iVar39 = ((((int)uVar27 >> 0x1f) << 0x10 | uVar27 >> 0x10) - uVar21) -
                       (uint)(uVar27 * 0x10000 < uVar20);
              *piVar9 = iVar8;
              piVar9[1] = iVar31;
              if (iVar39 < 0) {
                bVar41 = uVar23 != 0;
                uVar23 = -uVar23;
                iVar39 = -iVar39 - (uint)bVar41;
              }
              uVar32 = uVar32 + 1;
              uVar22 = (uint)((ulonglong)uVar23 * (ulonglong)uVar26);
              iVar31 = uVar7 - uVar22;
              iVar8 = (uVar24 - ((int)((ulonglong)uVar23 * (ulonglong)uVar26 >> 0x20) +
                                uVar26 * iVar39 + uVar23 * ((int)uVar24 >> 0x10))) -
                      (uint)(uVar7 < uVar22);
              if (iVar8 < 0) {
                iVar31 = 0;
                iVar8 = 0;
              }
              piVar9[2] = iVar31;
              piVar9[3] = iVar8;
              bVar41 = CARRY4((uint)uVar52,uVar20);
              uVar20 = (uint)uVar52 + uVar20;
              uVar21 = (int)((ulonglong)uVar52 >> 0x20) + uVar21 + bVar41;
              piVar9 = piVar9 + 4;
            }
            iVar39 = 2;
            goto LAB_00013d6c;
          }
          goto LAB_000132f8;
        }
        goto LAB_0001333c;
      }
      puVar30 = &DAT_00058e48;
      iVar39 = 0;
      do {
        if (((param_8 & *puVar30) != 0) && (uVar20 = puVar30[2], 0 < (int)uVar20))
        goto LAB_00013546;
        iVar39 = iVar39 + 1;
        puVar30 = puVar30 + 3;
      } while (iVar39 != 0xb);
      uVar20 = 0xffffffff;
LAB_00013546:
      if ((param_8 & 0x200) == 0) {
LAB_00013574:
        if ((int)uVar20 < 1) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","sizeFactor > 0","libswscale/utils.c",0x170);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else {
        dVar43 = *param_11;
        if (dVar43 != 123456.0) {
          dVar43 = ceil(dVar43 + dVar43);
          uVar20 = (uint)(longlong)dVar43;
          goto LAB_00013574;
        }
        uVar20 = 6;
      }
      if (0x10000 < (int)param_4) {
        uVar20 = FUN_00045670(uVar20 * param_5 + param_6 + -1,param_6);
      }
      iVar39 = uVar20 + 1;
      if (param_5 + -1 <= iVar39) {
        iVar39 = param_5 + -2;
      }
      if (iVar39 < 1) {
        iVar39 = 1;
      }
      iVar16 = iVar39 * 8;
      if ((iVar16 == 0) || (uVar20 = FUN_000453f8(0x7fffffff,iVar16), uVar20 <= param_6))
      goto LAB_0001333c;
      piVar9 = (int *)av_malloc(iVar16 * param_6);
      local_6c[0] = piVar9;
      if (piVar9 == (int *)0x0) goto LAB_000132f8;
      iVar16 = iVar39 + -2;
      lVar53 = (longlong)(int)param_13 * (longlong)(int)param_4 >> 7;
      uVar21 = (uint)lVar53;
      uVar26 = uVar21 + param_12 * -0x200;
      uVar20 = iVar16 * 0x10000;
      local_f8 = 0;
      uVar23 = 0U >> (uVar32 & 0xff) | 0x400000 << (0x20 - uVar32 & 0xff);
      if (-1 < (int)(iVar31 + 0x16U)) {
        uVar23 = uVar23 | 0x400000 >> (iVar31 + 0x16U & 0xff);
      }
      uVar52 = VectorShiftRight(CONCAT44(param_4 << 1,param_4 << 1),0x20);
      local_c4 = 0;
      local_100 = CONCAT44(((((int)((ulonglong)lVar53 >> 0x20) - (iVar8 << 9 | param_12 >> 0x17)) -
                            (uint)(uVar21 < param_12 * 0x200)) - (iVar16 >> 0x10)) -
                           (uint)(uVar26 < uVar20),uVar26 + iVar16 * -0x10000);
      uVar44 = VectorShiftRight(CONCAT44(param_4,param_4),0x20);
      uVar21 = uVar7 >> 0x1e | uVar24 << 2;
      for (; local_f8 < (int)param_6; local_f8 = local_f8 + 1) {
        uVar26 = (uint)local_100;
        uVar22 = local_100._4_4_;
        if (local_100 < 0) {
          uVar26 = (uint)local_100 + 0x1ffff;
          uVar22 = local_100._4_4_ + (0xfffe0000 < (uint)local_100);
        }
        uVar27 = uVar26 >> 0x11 | uVar22 << 0xf;
        uVar26 = (uVar26 >> 0x11) * 0x20000;
        local_f0 = uVar26 - (uVar20 + (uint)local_100);
        iStack_ec = ((((int)uVar27 >> 0x1f) << 0x11 | uVar22 & 0x1ffff) -
                    ((iVar16 >> 0x10) + local_100._4_4_ + (uint)CARRY4(uVar20,(uint)local_100))) -
                    (uint)(uVar26 < uVar20 + (uint)local_100);
        *(uint *)(*param_2 + local_f8 * 4) = uVar27;
        local_c8 = 0;
        local_ac = piVar9 + local_c4 * 2;
        do {
          uVar26 = local_f0;
          iVar31 = iStack_ec;
          if (iStack_ec < 0) {
            uVar26 = -local_f0;
            iVar31 = -iStack_ec - (uint)(local_f0 != 0);
          }
          uVar22 = iVar31 << 0xd | uVar26 >> 0x13;
          uVar26 = uVar26 * 0x2000;
          uVar49 = CONCAT44(uVar22,uVar26);
          if (0x10000 < (int)param_4) {
            uVar49 = FUN_00045c98((int)((ulonglong)param_6 * (ulonglong)uVar26),
                                  (int)((ulonglong)param_6 * (ulonglong)uVar26 >> 0x20) +
                                  uVar26 * ((int)param_6 >> 0x1f) + param_6 * uVar22,param_5,
                                  param_5 >> 0x1f);
          }
          iVar31 = (int)(uVar49 >> 0x20);
          uVar26 = (uint)uVar49;
          if ((param_8 & 4) == 0) {
            dVar43 = (double)FUN_00045c3c(uVar26,iVar31);
            dVar43 = dVar43 * 9.313225746154785e-10;
            if ((param_8 & 8) == 0) {
              if ((param_8 & 0x20) != 0) {
                iStack_10c = (int)(uVar44 >> 0x20);
                uVar49 = uVar49 - 0x20000000;
                local_110 = (int *)uVar44;
                iVar8 = (int)((uVar49 & 0xffffffff) * (uVar44 & 0xffffffff) >> 0x20) +
                        (int)local_110 * (int)(uVar49 >> 0x20) + (int)uVar49 * iStack_10c;
                if (iVar8 < -0x2000) {
                  uVar22 = 0;
                  iVar31 = 0x4000;
                }
                else if (iVar8 < 0x2000) {
                  lVar53 = (ulonglong)(0x20000000 - uVar26) * (uVar44 & 0xffffffff);
                  uVar22 = (uint)lVar53;
                  iVar31 = (int)((ulonglong)lVar53 >> 0x20) +
                           (int)local_110 * (-(uint)(0x20000000 < uVar26) - iVar31) +
                           (0x20000000 - uVar26) * iStack_10c + 0x2000;
                }
                else {
                  uVar22 = 0;
                  iVar31 = 0;
                }
                lVar53 = (ulonglong)(uint)((int)uVar24 >> 0xe) * (ulonglong)uVar22;
                uVar47 = CONCAT44((int)((ulonglong)lVar53 >> 0x20) +
                                  ((int)uVar24 >> 0x1f) * uVar22 + ((int)uVar24 >> 0xe) * iVar31,
                                  (int)lVar53);
                goto LAB_00013d1e;
              }
              if ((param_8 & 0x80) == 0) {
                if ((param_8 & 0x100) == 0) {
                  if ((param_8 & 0x200) == 0) {
                    if ((param_8 & 2) == 0) {
                      if ((param_8 & 0x400) == 0) {
                        av_log(0,0,"Assertion %s failed at %s:%d\n","0","libswscale/utils.c",0x1d2);
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      dVar46 = 1.0;
                      dVar48 = -2.196152422706632;
                      dVar42 = 0.0;
                      dVar45 = 1.196152422706632;
                      for (; 1.0 < dVar43; dVar43 = dVar43 - 1.0) {
                        dVar1 = dVar48 * 3.0;
                        dVar2 = -dVar42;
                        dVar42 = dVar48 + dVar48 + dVar42 + dVar45 * 3.0;
                        dVar48 = dVar48 + dVar45 * 3.0;
                        dVar46 = 0.0;
                        dVar45 = (dVar2 + -dVar1) - dVar45 * 6.0;
                      }
                      dVar46 = dVar46 + (dVar42 + (dVar48 + dVar43 * dVar45) * dVar43) * dVar43;
                      goto LAB_00013cac;
                    }
                    uVar22 = 0x40000000 - uVar26;
                    iVar31 = -(uint)(0x40000000 < uVar26) - iVar31;
                    if (iVar31 < 0) {
                      uVar22 = 0;
                      iVar31 = 0;
                    }
                    lVar53 = (ulonglong)uVar22 * (ulonglong)uVar21;
                    uVar47 = CONCAT44((int)((ulonglong)lVar53 >> 0x20) +
                                      uVar21 * iVar31 + uVar22 * ((int)uVar24 >> 0x1e),(int)lVar53);
                  }
                  else {
                    dVar45 = *param_11;
                    if (dVar45 == 123456.0) {
                      dVar45 = 3.0;
                    }
                    if (uVar49 == 0) {
                      dVar46 = 1.0;
                    }
                    else {
                      dVar46 = sin(dVar43 * 3.141592653589793);
                      dVar42 = sin((dVar43 * 3.141592653589793) / dVar45);
                      dVar46 = (dVar46 * dVar42) /
                               ((dVar43 * dVar43 * 3.141592653589793 * 3.141592653589793) / dVar45);
                    }
                    if (dVar45 < dVar43) {
                      uVar47 = 0;
                    }
                    else {
                      dVar43 = (double)FUN_00045c3c(uVar7,uVar24);
                      uVar47 = FUN_00045d74(SUB84(dVar43 * dVar46,0),
                                            (int)((ulonglong)(dVar43 * dVar46) >> 0x20));
                    }
                  }
                  goto LAB_00013d1e;
                }
                if (uVar49 == 0) {
                  dVar46 = 1.0;
                }
                else {
                  dVar46 = sin(dVar43 * 3.141592653589793);
                  dVar46 = dVar46 / (dVar43 * 3.141592653589793);
                }
              }
              else {
                dVar45 = *param_11;
                if (dVar45 == 123456.0) {
                  dVar45 = 3.0;
                }
                dVar46 = pow(2.0,-(dVar45 * dVar43) * dVar43);
              }
            }
            else {
              dVar45 = *param_11;
              if (dVar45 == 123456.0) {
                dVar45 = 1.0;
              }
              if (1.0 <= dVar43) {
                dVar43 = -1.0;
LAB_00013a9c:
                dVar43 = pow(-dVar43,dVar45);
                dVar43 = -dVar43;
              }
              else {
                dVar43 = cos(dVar43 * 3.141592653589793);
                if (dVar43 < 0.0) goto LAB_00013a9c;
                dVar43 = pow(dVar43,dVar45);
              }
              dVar46 = dVar43 * 0.5 + 0.5;
            }
LAB_00013cac:
            dVar43 = (double)FUN_00045c3c(uVar7,uVar24);
            uVar47 = FUN_00045d74(SUB84(dVar46 * dVar43,0),
                                  (int)((ulonglong)(dVar46 * dVar43) >> 0x20));
          }
          else {
            dVar43 = *param_11;
            if (dVar43 == 123456.0) {
              dVar43 = 0.0;
            }
            dVar45 = param_11[1];
            if (param_11[1] == 123456.0) {
              dVar45 = 0.6;
            }
            if (iVar31 < (int)(uint)(uVar26 < 0x80000000)) {
              lVar53 = (uVar49 & 0xffffffff) * (uVar49 & 0xffffffff);
              uVar50 = FUN_00045d74(SUB84(dVar43 * 16777216.0,0),
                                    (int)((ulonglong)(dVar43 * 16777216.0) >> 0x20));
              iVar29 = (int)(uVar50 >> 0x20);
              uVar22 = (uint)uVar50;
              uVar51 = FUN_00045d74(SUB84(dVar45 * 16777216.0,0),
                                    (int)((ulonglong)(dVar45 * 16777216.0) >> 0x20));
              iVar33 = (int)(uVar51 >> 0x20);
              iVar8 = (int)((ulonglong)lVar53 >> 0x20) + uVar26 * iVar31 * 2;
              uVar27 = (uint)lVar53 >> 0x1e | iVar8 * 4;
              iVar8 = iVar8 >> 0x1e;
              lVar53 = uVar49 * CONCAT44(iVar8,uVar27);
              iVar34 = (int)((ulonglong)lVar53 >> 0x20);
              lVar53 = CONCAT44(iVar34 >> 0x1e,(uint)lVar53 >> 0x1e | iVar34 * 4);
              if (iVar31 < (int)(uint)(uVar26 < 0x40000000)) {
                lVar4 = (uVar50 & 0xffffffff) * 0xc;
                uVar26 = (uint)lVar4;
                uVar10 = uVar26 + 0xee000000;
                lVar5 = (uVar51 & 0xffffffff) * 6;
                uVar35 = (uint)lVar5;
                uVar11 = uVar10 + uVar35;
                lVar6 = (ulonglong)uVar11 * (ulonglong)uVar27;
                lVar53 = (uVar51 * -6 + uVar50 * -9 + 0xc000000) * lVar53 +
                         CONCAT44((int)((ulonglong)lVar6 >> 0x20) +
                                  uVar27 * (iVar29 * 0xc + (int)((ulonglong)lVar4 >> 0x20) + -1 +
                                            (uint)(0x11ffffff < uVar26) +
                                           iVar33 * 6 + (int)((ulonglong)lVar5 >> 0x20) +
                                           (uint)CARRY4(uVar10,uVar35)) + uVar11 * iVar8,(int)lVar6)
                         + CONCAT44((-(uint)(0x3000000 < uVar22) - iVar29) * -0x80000000 |
                                    0x3000000 - uVar22 >> 1,uVar22 * -0x80000000);
              }
              else {
                lVar4 = (uVar50 & 0xffffffff) * 6;
                lVar5 = (uVar51 & 0xffffffff) * 0x1e;
                uVar26 = (uint)lVar5;
                local_bc = (int)((ulonglong)lVar4 >> 0x20);
                local_c0 = (uint)lVar4;
                uVar10 = local_c0 + uVar26;
                lVar53 = (uVar51 * -6 - uVar50) * lVar53;
                local_108 = (undefined4)lVar53;
                lVar4 = (ulonglong)uVar10 * (ulonglong)uVar27 +
                        CONCAT44(uVar27 * (iVar29 * 6 + local_bc +
                                           iVar33 * 0x1e + (int)((ulonglong)lVar5 >> 0x20) +
                                          (uint)CARRY4(local_c0,uVar26)) + uVar10 * iVar8,local_108)
                ;
                lVar53 = (uVar50 * -0xc + uVar51 * -0x30) * uVar49 +
                         CONCAT44((int)((ulonglong)lVar53 >> 0x20) + (int)((ulonglong)lVar4 >> 0x20)
                                  ,(int)lVar4);
                lVar53 = CONCAT44((int)((ulonglong)lVar53 >> 0x20) + (uVar22 + (int)uVar51 * 3) * 2,
                                  (int)lVar53);
              }
            }
            else {
              lVar53 = 0;
            }
            uVar47 = FUN_00045c98((int)lVar53,(int)((ulonglong)lVar53 >> 0x20),uVar23,
                                  0x400000 >> (uVar32 & 0xff));
          }
LAB_00013d1e:
          local_c8 = local_c8 + 1;
          *(undefined8 *)local_ac = uVar47;
          bVar41 = 0xfffdffff < local_f0;
          local_f0 = local_f0 + 0x20000;
          iStack_ec = iStack_ec + (uint)bVar41;
          local_ac = local_ac + 2;
        } while (iVar39 != local_c8);
        local_c4 = local_c4 + iVar39;
        local_80 = (uint)uVar52;
        iStack_7c = (int)((ulonglong)uVar52 >> 0x20);
        local_100 = CONCAT44(iStack_7c + local_100._4_4_ + (uint)CARRY4(local_80,(uint)local_100),
                             local_80 + (uint)local_100);
      }
    }
    else {
      if (0xffffffe < param_6) goto LAB_0001333c;
      local_6c[0] = (int *)av_malloc(param_6 << 3);
      if (local_6c[0] == (int *)0x0) goto LAB_000132f8;
      lVar53 = (longlong)(int)param_13 * (longlong)(int)param_4 >> 8;
      uVar32 = (uint)lVar53;
      uVar20 = uVar32 + param_12 * -0x100;
      uVar21 = uVar20 + 0x8000;
      iVar31 = (((int)((ulonglong)lVar53 >> 0x20) - (iVar8 << 8 | param_12 >> 0x18)) -
               (uint)(uVar32 < param_12 * 0x100)) + (uint)(0xffff7fff < uVar20);
      puVar30 = (uint *)(local_6c[0] + -2);
      for (uVar32 = 0; param_6 != uVar32; uVar32 = uVar32 + 1) {
        uVar26 = uVar21 >> 0x10;
        uVar20 = iVar31 << 0x10;
        bVar41 = CARRY4(uVar21,param_4);
        uVar21 = uVar21 + param_4;
        iVar31 = iVar31 + ((int)param_4 >> 0x1f) + (uint)bVar41;
        *(uint *)(*param_2 + uVar32 * 4) = uVar26 | uVar20;
        puVar30[2] = uVar7;
        puVar30[3] = uVar24;
        puVar30 = puVar30 + 2;
      }
LAB_0001336c:
      iVar39 = 1;
    }
LAB_00013d6c:
    if (param_9 == (int *)0x0) {
      iVar31 = iVar39;
      if (param_10 != 0) goto LAB_00013d82;
    }
    else {
      iVar31 = param_9[1] + -1 + iVar39;
      if (param_10 != 0) {
LAB_00013d82:
        iVar31 = iVar31 + *(int *)(param_10 + 4) + -1;
      }
      if (iVar31 < 1) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","filter2Size > 0","libswscale/utils.c",0x1e5);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar8 = iVar31 * 8;
    if (iVar8 == 0) goto LAB_000132f8;
    uVar32 = FUN_000453f8(0x7fffffff,iVar8);
    if (uVar32 <= param_6) goto LAB_000132f8;
    iVar8 = av_mallocz(iVar8 * param_6);
    piVar9 = local_6c[0];
    if (iVar8 == 0) goto LAB_000132f8;
    iVar29 = 0;
    iVar34 = 0;
    local_110 = local_6c[0] + iVar39 * 2;
    iVar16 = 0;
    local_128 = local_6c[0];
    for (iVar33 = 0; iVar33 < (int)param_6; iVar33 = iVar33 + 1) {
      if (param_9 == (int *)0x0) {
        piVar12 = (int *)(iVar8 + iVar29 * 8);
        piVar17 = piVar9 + iVar16 * 2;
        do {
          piVar18 = piVar17 + 2;
          iVar40 = piVar17[1];
          *piVar12 = *piVar17;
          piVar12[1] = iVar40;
          piVar12 = piVar12 + 2;
          piVar17 = piVar18;
        } while (local_110 != piVar18);
      }
      else {
        iVar15 = param_9[1];
        puVar28 = (undefined8 *)(iVar8 + iVar39 * 8 + iVar34 * 8);
        iVar40 = iVar34;
        for (iVar36 = 0; iVar36 < iVar15; iVar36 = iVar36 + 1) {
          dVar43 = *(double *)(*param_9 + iVar36 * 8);
          puVar37 = (undefined8 *)(iVar8 + iVar40 * 8);
          piVar12 = local_128;
          do {
            dVar45 = (double)FUN_00045c3c(*piVar12,piVar12[1]);
            dVar46 = (double)FUN_00045c3c(*(undefined4 *)puVar37,*(undefined4 *)((int)puVar37 + 4));
            dVar46 = dVar45 * dVar43 + dVar46;
            uVar52 = FUN_00045d74(SUB84(dVar46,0),(int)((ulonglong)dVar46 >> 0x20));
            puVar38 = puVar37 + 1;
            *puVar37 = uVar52;
            puVar37 = puVar38;
            piVar12 = piVar12 + 2;
          } while (puVar28 != puVar38);
          iVar40 = iVar40 + 1;
          puVar28 = puVar28 + 1;
        }
      }
      iVar34 = iVar34 + iVar31;
      iVar29 = iVar29 + iVar31;
      iVar16 = iVar16 + iVar39;
      local_110 = local_110 + iVar39 * 2;
      local_128 = local_128 + iVar39 * 2;
      *(int *)(*param_2 + iVar33 * 4) =
           *(int *)(*param_2 + iVar33 * 4) + ((iVar39 + -1 >> 1) - (iVar31 + -1) / 2);
    }
    iVar29 = param_6 - 1;
    av_freep(local_6c);
    iVar33 = iVar31 * iVar29;
    puVar30 = (uint *)(iVar8 + iVar33 * 8);
    iVar39 = iVar29;
    iVar16 = 0;
    while (-1 < iVar39) {
      dVar43 = (double)FUN_00045c3c(uVar7,uVar24);
      iVar40 = iVar39 * 4;
      uVar32 = 0;
      iVar34 = 0;
      iVar15 = 0;
      do {
        uVar20 = *puVar30;
        uVar21 = puVar30[1];
        if ((int)uVar21 < 0) {
          bVar41 = uVar20 != 0;
          uVar20 = -uVar20;
          uVar21 = -uVar21 - (uint)bVar41;
        }
        bVar41 = CARRY4(uVar32,uVar20);
        uVar32 = uVar32 + uVar20;
        iVar34 = iVar34 + uVar21 + (uint)bVar41;
        dVar45 = (double)FUN_00045c3c(uVar32,iVar34);
        if ((dVar43 * 0.002 < dVar45) ||
           ((iVar39 < iVar29 && (*(int *)(*param_2 + iVar40 + 4) <= *(int *)(*param_2 + iVar40)))))
        break;
        puVar19 = puVar30;
        for (iVar36 = 1; iVar36 < iVar31; iVar36 = iVar36 + 1) {
          *(undefined8 *)puVar19 = *(undefined8 *)(puVar19 + 2);
          puVar19 = puVar19 + 2;
        }
        iVar36 = *param_2;
        iVar15 = iVar15 + 1;
        *(undefined8 *)(iVar8 + (iVar31 + iVar33 + 0x1fffffff) * 8) = 0;
        *(int *)(iVar36 + iVar40) = *(int *)(iVar36 + iVar40) + 1;
      } while (iVar15 < iVar31);
      uVar32 = 0;
      iVar40 = 0;
      puVar19 = puVar30 + iVar31 * 2;
      for (iVar34 = iVar31; iVar34 != 1; iVar34 = iVar34 + -1) {
        uVar20 = puVar19[-2];
        uVar21 = puVar19[-1];
        if ((int)uVar21 < 0) {
          bVar41 = uVar20 != 0;
          uVar20 = -uVar20;
          uVar21 = -uVar21 - (uint)bVar41;
        }
        bVar41 = CARRY4(uVar32,uVar20);
        uVar32 = uVar32 + uVar20;
        puVar19 = puVar19 + -2;
        iVar40 = iVar40 + uVar21 + bVar41;
        dVar45 = (double)FUN_00045c3c(uVar32,iVar40);
        if (dVar43 * 0.002 < dVar45) break;
      }
      iVar39 = iVar39 + -1;
      puVar30 = puVar30 + iVar31 * 2 + iVar31 * -4;
      iVar33 = iVar33 - iVar31;
      if (iVar16 < iVar34) {
        iVar16 = iVar34;
      }
    }
    if (iVar16 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","minFilterSize > 0","libswscale/utils.c",0x237);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar39 = iVar16 * 8;
    if (iVar39 == 0) {
      uVar25 = 0xffffffff;
      uVar14 = 0x10;
      local_6c[0] = (int *)0x0;
    }
    else {
      uVar7 = FUN_000453f8(0x7fffffff,iVar39);
      if (param_6 < uVar7) {
        local_6c[0] = (int *)av_malloc(iVar39 * param_6);
        if (local_6c[0] == (int *)0x0) {
          uVar25 = 0xffffffff;
          uVar14 = 0x10;
        }
        else if (iVar16 < 0x100) {
          *param_3 = iVar16;
          if ((int)(param_8 << 0x13) < 0) {
            av_log(0,0x28,"SwScaler: reducing / aligning filtersize %d -> %d\n",iVar31,iVar16);
          }
          iVar33 = 0;
          iVar34 = 0;
          for (iVar39 = 0; iVar39 < (int)param_6; iVar39 = iVar39 + 1) {
            piVar9 = local_6c[0] + iVar34 * 2;
            iVar40 = 0;
            piVar12 = (int *)(iVar8 + iVar33 * 8);
            do {
              iVar15 = iVar40 + 1;
              if (iVar40 < iVar31) {
                iVar40 = piVar12[1];
                *piVar9 = *piVar12;
                piVar9[1] = iVar40;
              }
              else {
                piVar9[0] = 0;
                piVar9[1] = 0;
              }
              piVar9 = piVar9 + 2;
              iVar40 = iVar15;
              piVar12 = piVar12 + 2;
            } while (iVar16 != iVar15);
            iVar34 = iVar34 + iVar16;
            iVar33 = iVar33 + iVar31;
          }
          iVar31 = 0;
          for (iVar39 = 0; iVar39 < (int)param_6; iVar39 = iVar39 + 1) {
            iVar40 = iVar39 * 4;
            iVar33 = *param_2;
            iVar34 = *(int *)(iVar33 + iVar39 * 4);
            if (iVar34 < 0) {
              piVar9 = local_6c[0] + iVar31 * 2;
              iVar15 = 1;
              while (piVar9 = piVar9 + 2, iVar16 != iVar15) {
                iVar36 = iVar15 + iVar34;
                if (iVar36 < 0) {
                  iVar36 = iVar31;
                }
                else {
                  iVar36 = iVar31 + iVar36;
                }
                iVar15 = iVar15 + 1;
                uVar52 = VectorAdd(*(undefined8 *)(local_6c[0] + iVar36 * 2),*(undefined8 *)piVar9,8
                                  );
                *(undefined8 *)(local_6c[0] + iVar36 * 2) = uVar52;
                piVar9[0] = 0;
                piVar9[1] = 0;
              }
              *(undefined4 *)(iVar33 + iVar40) = 0;
            }
            iVar34 = *(int *)(iVar33 + iVar40) + iVar16;
            if (param_5 < iVar34) {
              iVar15 = iVar16 + -2;
              piVar9 = local_6c[0] + iVar16 * 2 + iVar31 * 2 + -2;
              while (iVar15 != -1) {
                iVar36 = iVar15 + (iVar34 - param_5);
                piVar9 = piVar9 + -2;
                iVar15 = iVar15 + -1;
                if (iVar16 <= iVar36) {
                  iVar36 = iVar16 + -1;
                }
                uVar52 = VectorAdd(*(undefined8 *)(local_6c[0] + (iVar36 + iVar31) * 2),
                                   *(undefined8 *)piVar9,8);
                *(undefined8 *)(local_6c[0] + (iVar36 + iVar31) * 2) = uVar52;
                piVar9[0] = 0;
                piVar9[1] = 0;
              }
              *(int *)(iVar33 + iVar40) = param_5 - iVar16;
            }
            iVar31 = iVar31 + iVar16;
          }
          iVar31 = *param_3 * 2;
          if ((iVar31 == 0) || (uVar7 = FUN_000453f8(0x7fffffff,iVar31), uVar7 <= uVar13)) {
            *param_1 = 0;
          }
          else {
            iVar31 = av_mallocz(iVar31 * uVar13);
            *param_1 = iVar31;
            if (iVar31 != 0) {
              iVar31 = 0;
              local_120 = 0;
              uVar52 = VectorShiftRight(CONCAT44(param_7 >> 1,param_7 >> 1),0x20);
              uVar47 = VectorShiftRight(CONCAT44(param_7,param_7),0x20);
              for (; local_120 < (int)param_6; local_120 = local_120 + 1) {
                uVar7 = 0;
                iVar39 = 0;
                iVar33 = 0;
                puVar30 = (uint *)(local_6c[0] + iVar31 * 2);
                do {
                  iVar33 = iVar33 + 1;
                  bVar41 = CARRY4(uVar7,*puVar30);
                  uVar7 = uVar7 + *puVar30;
                  iVar39 = iVar39 + puVar30[1] + (uint)bVar41;
                  puVar30 = puVar30 + 2;
                } while (iVar33 < iVar16);
                local_100._0_4_ = (uint)uVar52;
                local_100._4_4_ = (uint)((ulonglong)uVar52 >> 0x20);
                lVar53 = FUN_00045c98((uint)local_100 + uVar7,
                                      local_100._4_4_ + iVar39 + (uint)CARRY4((uint)local_100,uVar7)
                                      ,(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
                if (lVar53 == 0) {
                  av_log(0,0x18,"SwScaler: zero vector in scaling\n");
                  lVar53 = 1;
                }
                iVar39 = (int)((ulonglong)(lVar53 >> 1) >> 0x20);
                local_118 = 0;
                uVar7 = 0;
                iVar33 = *param_3;
                uVar24 = (uint)(lVar53 >> 1);
                iVar34 = 0;
                iVar40 = iVar33 * local_120 * 2;
                puVar30 = (uint *)(local_6c[0] + iVar31 * 2);
                while (local_118 < iVar33) {
                  uVar32 = *puVar30 + uVar7;
                  iVar34 = puVar30[1] + iVar34 + (uint)CARRY4(*puVar30,uVar7);
                  if (iVar34 < (int)(uint)(uVar32 == 0)) {
                    uVar7 = -uVar24;
                    iVar15 = (iVar34 - iVar39) - (uint)(uVar32 < uVar24);
                  }
                  else {
                    iVar15 = iVar39 + iVar34 + (uint)CARRY4(uVar24,uVar32);
                    uVar7 = uVar24;
                  }
                  iVar15 = FUN_00045c98(uVar7 + uVar32,iVar15,(int)lVar53,
                                        (int)((ulonglong)lVar53 >> 0x20));
                  local_118 = local_118 + 1;
                  *(short *)(*param_1 + iVar40) = (short)iVar15;
                  iVar40 = iVar40 + 2;
                  uVar20 = (uint)(lVar53 * iVar15);
                  uVar7 = uVar32 - uVar20;
                  iVar34 = (iVar34 - (int)((ulonglong)(lVar53 * iVar15) >> 0x20)) -
                           (uint)(uVar32 < uVar20);
                  puVar30 = puVar30 + 2;
                }
                iVar31 = iVar31 + iVar16;
              }
              iVar31 = *param_2 + uVar13 * 4;
              uVar14 = *(undefined4 *)(iVar31 + -0x10);
              *(undefined4 *)(iVar31 + -8) = uVar14;
              *(undefined4 *)(iVar31 + -4) = uVar14;
              *(undefined4 *)(iVar31 + -0xc) = uVar14;
              iVar31 = *param_3;
              iVar39 = iVar31 * iVar29 * 2;
              for (iVar16 = 0; iVar16 < iVar31; iVar16 = iVar16 + 1) {
                iVar34 = iVar31 * 6 + iVar39;
                iVar33 = iVar34 + iVar31 * -2;
                iVar29 = *param_1;
                uVar3 = *(undefined2 *)(iVar29 + iVar39);
                iVar39 = iVar39 + 2;
                *(undefined2 *)(iVar29 + iVar34) = uVar3;
                *(undefined2 *)(iVar29 + iVar33) = uVar3;
                *(undefined2 *)(iVar29 + iVar33 + iVar31 * -2) = uVar3;
              }
              uVar25 = 0;
              goto LAB_000143e6;
            }
          }
          uVar25 = 0xffffffff;
          av_log(0,0x10,"Cannot allocate memory.\n");
          uVar14 = 0x10;
        }
        else {
          uVar25 = 0xffffcfc7;
          uVar14 = 0x30;
        }
      }
      else {
        uVar25 = 0xffffffff;
        uVar14 = 0x10;
        local_6c[0] = (int *)0x0;
      }
    }
  }
  else {
    *param_2 = 0;
LAB_000132f8:
    uVar25 = 0xffffffff;
    iVar8 = 0;
    av_log(0,0x10,"Cannot allocate memory.\n");
    uVar14 = 0x10;
  }
  av_log(0,uVar14,"sws: initFilter failed\n");
LAB_000143e6:
  av_free(local_6c[0]);
  av_free(iVar8);
  return uVar25;
}
