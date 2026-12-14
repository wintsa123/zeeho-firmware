// 功能：实现 strtof64：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、strlen、__assert_fail、strncasecmp_l，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9d96a，根据条件分支处理。
// 名称：strtof64
// 地址：0x41d9b3e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d9e34e) */
/* WARNING: Removing unreachable block (ram,0x41d9e35a) */
/* WARNING: Removing unreachable block (ram,0x41d9e35c) */
/* WARNING: Removing unreachable block (ram,0x41d9e35e) */
/* WARNING: Removing unreachable block (ram,0x41d9e362) */
/* WARNING: Removing unreachable block (ram,0x41d9e36a) */
/* WARNING: Removing unreachable block (ram,0x41d9e36c) */
/* WARNING: Removing unreachable block (ram,0x41d9e36e) */
/* WARNING: Removing unreachable block (ram,0x41d9e370) */
/* WARNING: Removing unreachable block (ram,0x41d9da46) */
/* WARNING: Removing unreachable block (ram,0x41d9f432) */
/* WARNING: Removing unreachable block (ram,0x41d9d980) */
/* WARNING: Removing unreachable block (ram,0x41d9d984) */
/* WARNING: Removing unreachable block (ram,0x41d9d988) */
/* WARNING: Removing unreachable block (ram,0x41d9d9a0) */
/* WARNING: Removing unreachable block (ram,0x41d9daf6) */
/* WARNING: Removing unreachable block (ram,0x41d9d9a6) */
/* WARNING: Removing unreachable block (ram,0x41d9d9bc) */
/* WARNING: Removing unreachable block (ram,0x41d9d9c2) */
/* WARNING: Removing unreachable block (ram,0x41d9d9ae) */
/* WARNING: Removing unreachable block (ram,0x41d9dafa) */
/* WARNING: Removing unreachable block (ram,0x41d9dafc) */
/* WARNING: Removing unreachable block (ram,0x41d9db0a) */
/* WARNING: Removing unreachable block (ram,0x41d9d9ba) */
/* WARNING: Removing unreachable block (ram,0x41d9e680) */
/* WARNING: Removing unreachable block (ram,0x41d9f1d0) */
/* WARNING: Removing unreachable block (ram,0x41d9e68c) */
/* WARNING: Removing unreachable block (ram,0x41d9e6aa) */
/* WARNING: Removing unreachable block (ram,0x41d9e6b4) */
/* WARNING: Removing unreachable block (ram,0x41d9e69c) */
/* WARNING: Removing unreachable block (ram,0x41d9ecfe) */
/* WARNING: Removing unreachable block (ram,0x41d9ed0a) */
/* WARNING: Removing unreachable block (ram,0x41d9f16e) */
/* WARNING: Removing unreachable block (ram,0x41d9ed1e) */
/* WARNING: Removing unreachable block (ram,0x41d9ed24) */
/* WARNING: Removing unreachable block (ram,0x41d9ed2a) */
/* WARNING: Removing unreachable block (ram,0x41d9ed2c) */
/* WARNING: Removing unreachable block (ram,0x41d9ed3a) */
/* WARNING: Removing unreachable block (ram,0x41d9ed44) */
/* WARNING: Removing unreachable block (ram,0x41d9ed46) */
/* WARNING: Removing unreachable block (ram,0x41d9ed4a) */
/* WARNING: Removing unreachable block (ram,0x41d9f126) */
/* WARNING: Removing unreachable block (ram,0x41d9f12e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

double strtof64(char *__nptr,char **__endptr)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  bool bVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  char **ppcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char **extraout_r1;
  char **ppcVar14;
  char **extraout_r1_00;
  byte bVar15;
  uint extraout_r2;
  ushort uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  int extraout_r3;
  byte *pbVar21;
  byte *pbVar22;
  char **ppcVar23;
  char **extraout_r3_00;
  uint uVar24;
  int *piVar25;
  int iVar26;
  char *pcVar27;
  byte *pbVar28;
  byte *pbVar29;
  char **ppcVar30;
  undefined4 *puVar31;
  char *pcVar32;
  char *pcVar33;
  char **__dest;
  char *pcVar34;
  int iVar35;
  int iVar36;
  char *pcVar37;
  uint uVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar43;
  double dVar44;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar45;
  longlong lVar46;
  char **ppcStack_418;
  undefined8 uStack_410;
  byte *pbStack_408;
  int iStack_404;
  char *pcStack_400;
  char *pcStack_3fc;
  char *pcStack_3f8;
  char **ppcStack_3f4;
  uint uStack_3f0;
  int iStack_3ec;
  uint uStack_3e8;
  int iStack_3e4;
  byte *pbStack_3dc;
  int iStack_3d4;
  undefined8 uStack_3d0;
  char *apcStack_3c8 [117];
  char *apcStack_1f4 [116];

  piVar25 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar17 = *piVar25;
  pbVar18 = *(byte **)(*(int *)(iVar17 + 4) + 0x24);
  sVar5 = strlen((char *)pbVar18);
  if (sVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtod_l_internal");
  }
  uStack_3d0 = 0;
  pbVar28 = (byte *)(__nptr + -1);
  do {
    pbVar21 = pbVar28;
    pbVar28 = pbVar21 + 1;
    uVar6 = (uint)*pbVar28;
    uVar2 = *(ushort *)(*(int *)(iVar17 + 0x34) + uVar6 * 2);
    uVar16 = uVar2 & 0x2000;
  } while ((uVar2 & 0x2000) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)pbVar21[2];
    pbVar28 = pbVar21 + 2;
    uVar16 = 1;
  }
  else if (uVar6 == 0x2b) {
    uVar6 = (uint)pbVar21[2];
    pbVar28 = pbVar21 + 2;
  }
  uVar11 = (uint)*pbVar18;
  if (uVar11 == 0) {
    uVar19 = uVar6;
LAB_41d9d96a:
    if (9 < (uVar19 - 0x30 & 0xff)) goto LAB_41d9d932;
  }
  else {
    pbVar8 = pbVar28;
    uVar19 = uVar11;
    uVar38 = uVar6;
    pbVar21 = pbVar18;
    while (uVar19 == uVar38) {
      pbVar21 = pbVar21 + 1;
      uVar19 = (uint)*pbVar21;
      if (uVar19 == 0) {
        uVar19 = (uint)pbVar8[1];
        goto LAB_41d9d96a;
      }
      pbVar8 = pbVar8 + 1;
      uVar38 = (uint)*pbVar8;
    }
LAB_41d9d932:
    if (9 < uVar6 - 0x30) {
      if ((&DAT_41e3148c)[uVar6 * 4] == 'i') {
        iVar17 = strncasecmp_l((char *)pbVar28,"inf",3,(__locale_t)&DAT_41e612d4);
        if (iVar17 == 0) {
          if (__endptr != (char **)0x0) {
            pbVar18 = pbVar28 + 3;
            iVar17 = strncasecmp_l((char *)pbVar18,"inity",5,(__locale_t)&DAT_41e612d4);
            if (iVar17 == 0) {
              pbVar18 = pbVar28 + 8;
            }
            *__endptr = (char *)pbVar18;
          }
          if (uVar16 == 0) {
            return INFINITY;
          }
          return -INFINITY;
        }
      }
      else if (((&DAT_41e3148c)[uVar6 * 4] == 'n') &&
              (iVar17 = strncasecmp_l((char *)pbVar28,"nan",3,(__locale_t)&DAT_41e612d4),
              iVar17 == 0)) {
        pbVar18 = pbVar28 + 3;
        dVar44 = NAN;
        if (pbVar28[3] == 0x28) {
          uVar43 = __strtod_nan(pbVar28 + 4,apcStack_1f4,0x29);
          dVar44 = (double)CONCAT44(extraout_s1_05,uVar43);
          if (*apcStack_1f4[0] == ')') {
            pbVar18 = (byte *)(apcStack_1f4[0] + 1);
          }
        }
        if (__endptr != (char **)0x0) {
          *__endptr = (char *)pbVar18;
        }
        if (uVar16 == 0) {
          return dVar44;
        }
        return -dVar44;
      }
      if (__endptr == (char **)0x0) {
        return 0.0;
      }
      *__endptr = __nptr;
      return 0.0;
    }
  }
  pbVar21 = pbVar28;
  if (uVar6 == 0x30) {
    uVar6 = (uint)pbVar28[1];
    iVar12 = *(int *)(iVar17 + 0x38);
    if (*(int *)(iVar12 + uVar6 * 4) == 0x78) {
      pbVar21 = pbVar28 + 2;
      uVar6 = (uint)pbVar28[2];
      if (uVar6 == 0x30) {
        uVar6 = (uint)pbVar28[3];
        ppcStack_418 = (char **)0x10;
        goto LAB_41d9dcbe;
      }
      ppcStack_418 = (char **)0x10;
      pbVar28 = pbVar21;
    }
    else {
      ppcStack_418 = (char **)0xa;
LAB_41d9dcbe:
      pbVar28 = pbVar21 + 1;
      while (uVar6 == 0x30) {
        pbVar28 = pbVar28 + 1;
        uVar6 = (uint)*pbVar28;
      }
    }
    uVar19 = uVar6 - 0x30;
    if ((uVar19 & 0xff) < 10) goto LAB_41d9da24;
    uVar38 = (uint)*(byte *)(iVar12 + (short)uVar6 * 4);
    bVar39 = ppcStack_418 != (char **)0x10;
    bVar40 = uVar38 - 0x61 == 5;
    if (uVar38 - 0x61 < 6) {
      bVar40 = ppcStack_418 == (char **)0x10;
    }
    if (!bVar40) goto joined_r0x41d9d9f2;
  }
  else {
    uVar19 = uVar6 - 0x30;
    iVar12 = *(int *)(iVar17 + 0x38);
    if ((uVar19 & 0xff) < 10) {
      ppcStack_418 = (char **)0xa;
      goto LAB_41d9da24;
    }
    uVar38 = (uint)*(byte *)(iVar12 + uVar6 * 4);
    bVar39 = true;
    ppcStack_418 = (char **)0xa;
joined_r0x41d9d9f2:
    if (uVar11 != 0) {
      pbVar7 = pbVar28 + -1;
      uVar19 = uVar11;
      pbVar8 = pbVar18;
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 != uVar19) {
          if (!bVar39) {
            if (!(pbVar21 == pbVar28 || uVar38 != 0x70)) goto LAB_41d9da20;
            goto LAB_41d9de30;
          }
          if (uVar38 != 0x65) goto LAB_41d9de30;
          goto LAB_41d9da20;
        }
        pbVar8 = pbVar8 + 1;
        uVar19 = (uint)*pbVar8;
      } while (uVar19 != 0);
    }
    if (ppcStack_418 != (char **)0x10 || pbVar21 != pbVar28) {
LAB_41d9da20:
      uVar19 = uVar6 - 0x30;
      goto LAB_41d9da24;
    }
    if (9 < pbVar28[sVar5] - 0x30) {
      if ((*(int *)(iVar12 + (uint)pbVar28[sVar5] * 4) - 0x61U & 0xff) < 6) {
        ppcStack_418 = (char **)0x10;
        uVar19 = uVar6 - 0x30;
        goto LAB_41d9da24;
      }
LAB_41d9de30:
      pbVar18 = (byte *)FUN_41da2f60(pbVar21,pbVar28,0,0);
      if (__endptr != (char **)0x0) {
        if ((pbVar18 == pbVar21) && (pbVar18 = (byte *)__nptr, ppcStack_418 == (char **)0x10)) {
          pbVar18 = pbVar28 + -1;
        }
        *__endptr = (char *)pbVar18;
      }
      goto LAB_41d9de4a;
    }
    uVar19 = uVar6 - 0x30;
  }
  ppcStack_418 = (char **)0x10;
LAB_41d9da24:
  pbVar8 = (byte *)0x0;
  pbVar21 = pbVar28;
  while (((uVar19 & 0xff) < 10 ||
         ((ppcStack_418 == (char **)0x10 &&
          ((*(int *)(iVar12 + (short)uVar6 * 4) - 0x61U & 0xff) < 6))))) {
    pbVar8 = pbVar8 + 1;
    uVar6 = (uint)pbVar21[1];
    pbVar21 = pbVar21 + 1;
    uVar19 = uVar6 - 0x30;
  }
  uStack_3d0 = 0;
  pbVar7 = (byte *)-(uint)(pbVar8 == (byte *)0x0);
  if (uVar11 != 0) {
    pbVar20 = pbVar21 + -1;
    pbVar29 = pbVar18;
    do {
      pbVar20 = pbVar20 + 1;
      if (*pbVar20 != uVar11) {
        cVar1 = *(char *)(iVar12 + (short)uVar6 * 4);
        pbVar29 = pbVar8;
        if (ppcStack_418 == (char **)0x10 && cVar1 == 'p') {
          bVar15 = pbVar21[1];
          goto joined_r0x41d9da90;
        }
        if (!(cVar1 != 'e' || ppcStack_418 == (char **)0x10)) goto LAB_41d9db70;
        pbVar20 = pbVar21;
        goto LAB_41d9dd9a;
      }
      pbVar29 = pbVar29 + 1;
      uVar11 = (uint)*pbVar29;
    } while (uVar11 != 0);
  }
  pbVar20 = pbVar21 + sVar5;
  bVar15 = pbVar21[sVar5];
  pbVar21 = pbVar20;
  do {
    uVar6 = (uint)bVar15;
    pbVar29 = pbVar21 + ((int)pbVar8 - (int)pbVar20);
    if (9 < uVar6 - 0x30) {
      if (ppcStack_418 != (char **)0x10) {
        if (*(char *)(iVar12 + uVar6 * 4) == 'e') goto LAB_41d9db70;
        goto LAB_41d9dd70;
      }
      uVar11 = (uint)*(byte *)(iVar12 + uVar6 * 4);
      if (5 < uVar11 - 0x61) goto LAB_41d9dd6a;
    }
    if (pbVar7 == (byte *)0xffffffff && uVar6 != 0x30) {
      pbVar7 = pbVar21 + -(int)pbVar20;
    }
    pbVar21 = pbVar21 + 1;
    bVar15 = *pbVar21;
  } while( true );
code_r0x41d9ee7c:
  if (pcVar27 == (char *)0x0) {
    uStack_410 = CONCAT44(uStack_410._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                          (int)(char **)uStack_410 - 0x20);
    pcStack_400 = (char *)0x0;
  }
  else {
    uVar6 = LZCOUNT(pcVar27);
    ppcStack_418 = (char **)(0x20 - uVar6);
    ppcVar14 = (char **)((int)(char **)uStack_410 - uVar6);
    uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar6),ppcVar14);
    pcStack_400 = pcVar27;
  }
  goto LAB_41d9edbe;
  while (pbVar28 + (int)(pbVar29 + (-2 - (int)pbVar18)) != (byte *)0x0) {
LAB_41d9ef8c:
    pbVar18 = pbVar18 + 1;
    if (*pbVar18 != 0x30) {
      uVar43 = 1;
      break;
    }
  }
LAB_41d9ef98:
  uVar43 = FUN_41d9d390(apcStack_3c8,0x1f,iVar36,iVar35,uVar16,pcVar9,0x1f,uVar43);
  return (double)CONCAT44(extraout_s1_04,uVar43);
LAB_41d9dd6a:
  if (uVar11 == 0x70) {
LAB_41d9db70:
    bVar15 = pbVar21[1];
joined_r0x41d9da90:
    uVar43 = ZEXT14(bVar15);
    if (uVar43 == 0x2d) {
      pbVar20 = (byte *)((int)pbVar21 + 2);
      uVar6 = *(byte *)((int)pbVar21 + 2) - 0x30;
      if ((uVar6 & 0xff) < 10) {
        if (ppcStack_418 == (char **)0x10) {
          pbStack_3dc = (byte *)0x1;
          uVar3 = ZEXT48(pbVar8) * 4 + 0x432;
        }
        else {
          pbStack_3dc = (byte *)0x1;
          uVar45 = VectorShiftRight(CONCAT44(pbVar8,pbVar8),0x20);
          uVar3 = CONCAT44((int)((ulonglong)uVar45 >> 0x20) + (uint)(0xfffffe97 < (uint)uVar45),
                           (uint)uVar45 + 0x168);
        }
        goto LAB_41d9dbb6;
      }
LAB_41d9de58:
      pbVar20 = pbVar21;
    }
    else {
      pbStack_3dc = pbVar8;
      if (uVar43 == 0x2b) {
        uVar6 = *(byte *)((int)pbVar21 + 2) - 0x30;
        if (9 < (uVar6 & 0xff)) goto LAB_41d9de58;
        pbVar20 = (byte *)((int)pbVar21 + 2);
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9dab4;
LAB_41d9dcee:
        if (pbVar8 != (byte *)0x0) {
          if (pbVar7 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                          0x391,"____strtod_l_internal");
          }
          uVar11 = -(uint)((byte *)0x100 < pbVar8);
          pbVar22 = (byte *)-(int)pbVar8;
          pbStack_3dc = pbVar7;
LAB_41d9dd10:
          pbVar22 = pbVar22 + 0x100;
          uVar3 = CONCAT44((uVar11 * 2 + (uint)CARRY4((uint)pbVar22,(uint)pbVar22)) * 2 +
                           (uint)CARRY4((int)pbVar22 * 2,(int)pbVar22 * 2) +
                           (uint)(0xfffffffc < (uint)((int)pbVar22 * 4)),(int)pbVar22 * 4 + 3);
          goto LAB_41d9dbb6;
        }
        if (pbVar7 != (byte *)0xffffffff) {
          uVar11 = (uint)((byte *)0xfffffeff < pbVar7);
          pbVar22 = pbVar7;
          goto LAB_41d9dd10;
        }
        uStack_3e8 = 7;
        iStack_3e4 = 0;
        lVar46 = 0x66;
      }
      else {
        uVar6 = uVar43 - 0x30;
        if (9 < (uVar6 & 0xff)) goto LAB_41d9de58;
        pbVar20 = (byte *)((int)pbVar21 + 1);
        if (ppcStack_418 == (char **)0x10) goto LAB_41d9dcee;
LAB_41d9dab4:
        if (pbVar8 == (byte *)0x0) {
          if (pbVar7 == (byte *)0xffffffff) {
            uStack_3e8 = 9;
            iStack_3e4 = 0;
            lVar46 = 0x1e;
            goto LAB_41d9dbf2;
          }
          uVar3 = (ulonglong)CONCAT14((byte *)0xfffffeca < pbVar7,(byte *)((int)pbVar7 + 0x135));
        }
        else {
          if (pbVar7 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                          "____strtod_l_internal");
          }
          uVar3 = CONCAT44(-(uint)((byte *)0x135 < pbVar8),0x135 - (int)pbVar8);
          pbStack_3dc = pbVar7;
        }
LAB_41d9dbb6:
        if ((longlong)uVar3 < 0) {
          uVar3 = 0;
        }
        uVar43 = (undefined4)(uVar3 >> 0x20);
        lVar46 = FUN_41e2f6a8((int)uVar3,uVar43,10,0);
        FUN_41e2f6a8((int)uVar3,uVar43,10,0);
        uStack_3e8 = extraout_r2;
        iStack_3e4 = extraout_r3;
      }
LAB_41d9dbf2:
      iStack_3ec = (int)((ulonglong)lVar46 >> 0x20);
      uStack_3f0 = (uint)lVar46;
      do {
        if (((int)((iStack_3ec - uStack_3d0._4_4_) - (uint)(uStack_3f0 < (byte *)uStack_3d0)) < 0 !=
             (SBORROW4(iStack_3ec,uStack_3d0._4_4_) !=
             SBORROW4(iStack_3ec - uStack_3d0._4_4_,(uint)(uStack_3f0 < (byte *)uStack_3d0)))) ||
           ((iVar12 = (int)uVar6 >> 0x1f, lVar46 == CONCAT44(uStack_3d0._4_4_,(byte *)uStack_3d0) &&
            ((int)((iStack_3e4 - iVar12) - (uint)(uStack_3e8 < uVar6)) < 0 !=
             (SBORROW4(iStack_3e4,iVar12) !=
             SBORROW4(iStack_3e4 - iVar12,(uint)(uStack_3e8 < uVar6))))))) {
          if (pbVar7 == (byte *)0xffffffff) {
            dVar44 = -0.0;
            if (uVar16 == 0) {
              dVar44 = 0.0;
            }
          }
          else if (pbStack_3dc == (byte *)0x0) {
            iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar44 = -1.79769313486232e+308;
            if (uVar16 == 0) {
              dVar44 = 1.79769313486232e+308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar17) = 0x22;
            dVar44 = dVar44 * 1.79769313486232e+308;
          }
          else {
            iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar44 = -2.2250738585072014e-308;
            if (uVar16 == 0) {
              dVar44 = 2.2250738585072014e-308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar17) = 0x22;
            dVar44 = dVar44 * 2.2250738585072014e-308;
          }
          do {
            pbVar20 = pbVar20 + 1;
          } while (*pbVar20 - 0x30 < 10);
          if (__endptr == (char **)0x0) {
            return dVar44;
          }
          *__endptr = (char *)pbVar20;
          return dVar44;
        }
        bVar40 = CARRY4((uint)(byte *)uStack_3d0,(uint)(byte *)uStack_3d0);
        uVar11 = (int)(byte *)uStack_3d0 * 2;
        pbVar20 = pbVar20 + 1;
        bVar39 = CARRY4((uint)(byte *)uStack_3d0,(int)(byte *)uStack_3d0 * 4);
        uVar38 = (int)(byte *)uStack_3d0 * 5;
        uVar19 = (int)(byte *)uStack_3d0 * 10;
        uStack_3d0._0_4_ = (byte *)(uVar19 + uVar6);
        uStack_3d0._4_4_ =
             (uStack_3d0._4_4_ * 5 + (uint)bVar40 * 2 + (uint)CARRY4(uVar11,uVar11) + (uint)bVar39)
             * 2 + (uint)CARRY4(uVar38,uVar38) + iVar12 + (uint)CARRY4(uVar19,uVar6);
        uVar6 = *pbVar20 - 0x30;
      } while ((*pbVar20 - 0x30 & 0xff) < 10);
      if (pbStack_3dc != (byte *)0x0) {
        bVar40 = (byte *)uStack_3d0 != (byte *)0x0;
        uStack_3d0._0_4_ = (byte *)-(int)(byte *)uStack_3d0;
        uStack_3d0._4_4_ = -uStack_3d0._4_4_ - (uint)bVar40;
      }
    }
  }
  else {
LAB_41d9dd70:
    pbVar20 = pbVar21;
  }
  if (pbVar8 < pbVar29) {
    if (pbVar21[-1] == 0x30) {
      iVar12 = (int)pbVar29 - (int)pbVar21;
      pbVar29 = pbVar21 + -1;
      do {
        pbVar21 = pbVar29;
        pbVar29 = pbVar21 + -1;
      } while (pbVar21[-1] == 0x30);
      pbVar29 = pbVar21 + iVar12;
      if (pbVar21 + iVar12 < pbVar8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","strtod_l.c",0x3fd,"____strtod_l_internal");
      }
      goto LAB_41d9dd9a;
    }
LAB_41d9e2f2:
    if (__endptr != (char **)0x0) {
LAB_41d9ddc6:
      *__endptr = (char *)pbVar20;
    }
    if (pbVar29 == (byte *)0x0) {
LAB_41d9de4a:
      if (uVar16 == 0) {
        return 0.0;
      }
      return -0.0;
    }
  }
  else {
LAB_41d9dd9a:
    if (pbVar29 == (byte *)0x0 || pbVar29 != pbVar8) goto LAB_41d9e2f2;
    if (uStack_3d0 < 0) {
      pbVar21 = pbVar21 + -1;
      uVar6 = 0;
      if (ppcStack_418 == (char **)0x10) {
        uVar11 = 4;
      }
      else {
        uVar11 = 1;
      }
      uVar24 = (uint)*pbVar21;
      uVar19 = (uint)(byte *)uStack_3d0;
      uVar38 = uStack_3d0._4_4_;
      if (ppcStack_418 == (char **)0x10) goto LAB_41d9e5fe;
LAB_41d9e5c2:
      if (uVar24 - 0x30 < 10) {
        uVar24 = 0;
      }
      else {
        uVar24 = 1;
      }
      do {
        if (uVar24 == 0) {
          if (*pbVar21 == 0x30) {
            bVar40 = CARRY4(uVar19,uVar11);
            uVar19 = uVar19 + uVar11;
            pbVar8 = pbVar8 + -1;
            uVar38 = uVar38 + bVar40;
            pbVar29 = pbVar29 + -1;
            uVar6 = uVar38 >> 0x1f;
            if (pbVar29 == (byte *)0x0) {
              uVar6 = 0;
            }
            if (uVar6 != 0) goto LAB_41d9e5f2;
          }
          else if (uVar6 == 0) goto LAB_41d9e2f2;
          uStack_3d0 = CONCAT44(uVar38,uVar19);
          goto LAB_41d9e2f2;
        }
LAB_41d9e5f2:
        pbVar21 = pbVar21 + -1;
        uVar24 = (uint)*pbVar21;
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9e5c2;
LAB_41d9e5fe:
        uVar24 = ((*(ushort *)(*(int *)(iVar17 + 0x34) + uVar24 * 2) ^ 0x1000) & 0x1fff) >> 0xc;
      } while( true );
    }
    if (__endptr != (char **)0x0) goto LAB_41d9ddc6;
  }
  if (pbVar7 != (byte *)0x0) {
    pbVar21 = pbVar28 + 1;
    if (*pbVar28 == *pbVar18) goto LAB_41d9ddfc;
    while( true ) {
      do {
        pbVar28 = pbVar21;
        pbVar21 = pbVar28 + 1;
      } while (*pbVar28 != *pbVar18);
LAB_41d9ddfc:
      if (pbVar18[1] == 0) break;
      pbVar20 = pbVar18 + 1;
      bVar15 = pbVar18[1];
      for (pbVar22 = pbVar21; *pbVar22 == bVar15; pbVar22 = pbVar22 + 1) {
        pbVar20 = pbVar20 + 1;
        bVar15 = *pbVar20;
        if (bVar15 == 0) goto LAB_41d9de80;
      }
    }
LAB_41d9de80:
    iVar12 = 0;
    pbVar28 = pbVar28 + (int)(pbVar7 + sVar5);
    if (ppcStack_418 == (char **)0x10) {
      if (uStack_3d0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)uStack_3d0 >> 2 | uStack_3d0._4_4_ << 0x1e) < pbVar7)
      goto LAB_41d9f386;
      pbVar18 = (byte *)((int)pbVar7 * 4);
      iVar12 = (uint)CARRY4((uint)pbVar7,(uint)pbVar7) * 2 +
               (uint)CARRY4((int)pbVar7 * 2,(int)pbVar7 * 2);
    }
    else {
      pbVar18 = pbVar7;
      if (uStack_3d0._4_4_ == -0x80000000 && (byte *)uStack_3d0 < pbVar7) {
LAB_41d9f386:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtod_l_internal");
      }
    }
    pbVar29 = pbVar29 + -(int)pbVar7;
    uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - iVar12) - (uint)((byte *)uStack_3d0 < pbVar18),
                          (int)(byte *)uStack_3d0 - (int)pbVar18);
  }
  if (ppcStack_418 == (char **)0x10) {
    uVar6 = (uint)*pbVar28;
    iVar12 = *(int *)(iVar17 + 0x34);
    uVar2 = *(ushort *)(iVar12 + uVar6 * 2);
    while (-1 < (int)((uint)uVar2 << 0x13)) {
      pbVar28 = pbVar28 + 1;
      uVar6 = (uint)*pbVar28;
      uVar2 = *(ushort *)(iVar12 + uVar6 * 2);
    }
    while (uVar6 == 0x30) {
      pbVar28 = pbVar28 + 1;
      uVar6 = (uint)*pbVar28;
    }
    uVar11 = uVar6 - 0x30;
    if (9 < uVar11) {
      uVar11 = *(int *)(*(int *)(iVar17 + 0x38) + uVar6 * 4) - 0x57;
    }
    pbVar28 = pbVar28 + 1;
    uVar6 = *(uint *)(&DAT_41e3e438 + uVar11 * 4);
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtod_l_internal");
    }
    pcVar32 = (char *)(uVar11 << (0x15 - uVar6 & 0xff));
    iVar26 = 0x14 - uVar6;
    apcStack_3c8[1] = pcVar32;
    if ((-1 < uStack_3d0) &&
       (uVar11 = (-(int)(byte *)uStack_3d0 - 1U) - uVar6, uVar19 = uVar11 + 1,
       iVar36 = (((0x7fffffff - uStack_3d0._4_4_) - ((int)uVar6 >> 0x1f)) -
                (uint)(-(int)(byte *)uStack_3d0 - 1U < uVar6)) + (uint)(0xfffffffe < uVar11),
       uVar11 = iVar36 >> 0x1f & 3, iVar36 = iVar36 + (uint)CARRY4(uVar19,uVar11),
       iVar36 >> 2 == 0 && (byte *)(uVar19 + uVar11 >> 2 | iVar36 * 0x40000000) < pbVar8)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x45f,"____strtod_l_internal");
    }
    uVar6 = uVar6 - 1;
    pbVar18 = pbVar8 + -1;
    uVar11 = (int)pbVar18 * 4 + uVar6;
    iVar36 = (int)(byte *)uStack_3d0 + uVar11;
    iVar35 = uStack_3d0._4_4_ +
             (((pbVar8 != (byte *)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar18,(uint)pbVar18)) * 2 +
             (uint)CARRY4((int)pbVar18 * 2,(int)pbVar18 * 2) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4((int)pbVar18 * 4,uVar6) +
             (uint)CARRY4((uint)(byte *)uStack_3d0,uVar11);
    pbVar29 = pbVar29 + -1;
    uStack_3d0 = CONCAT44(iVar35,iVar36);
    if (pbVar29 != (byte *)0x0) {
      iVar13 = 1;
      while( true ) {
        uVar6 = (uint)*pbVar28;
        bVar40 = (*(ushort *)(iVar12 + uVar6 * 2) & 0x1000) == 0;
        pbVar18 = pbVar28;
        if (bVar40) {
          pbVar18 = pbVar28 + sVar5;
        }
        pbVar28 = pbVar18 + 1;
        if (bVar40) {
          uVar6 = (uint)*pbVar18;
        }
        uVar11 = uVar6 - 0x30;
        if (9 < uVar11) {
          uVar11 = *(int *)(*(int *)(iVar17 + 0x38) + uVar6 * 4) - 0x57;
        }
        if (iVar26 < 3) {
          pcVar9 = (char *)(uVar11 << (iVar26 + 0x1dU & 0xff));
          apcStack_3c8[iVar13] = (char *)(uVar11 >> (3U - iVar26 & 0xff) | (uint)pcVar32);
          if (iVar13 == 0) {
            uVar43 = 0;
            if (pbVar29 != (byte *)0x1) goto LAB_41d9ef8c;
            goto LAB_41d9ef98;
          }
          iVar26 = iVar26 + 0x1c;
          iVar13 = 0;
          apcStack_3c8[0] = pcVar9;
        }
        else {
          uVar6 = iVar26 - 3;
          iVar26 = iVar26 + -4;
          apcStack_3c8[iVar13] = (char *)((uint)pcVar32 | uVar11 << (uVar6 & 0xff));
        }
        pbVar29 = pbVar29 + -1;
        if (pbVar29 == (byte *)0x0) break;
        pcVar32 = apcStack_3c8[iVar13];
      }
      if (iVar13 == 0) goto LAB_41d9e61c;
    }
    apcStack_3c8[0] = (char *)0x0;
LAB_41d9e61c:
    uVar43 = FUN_41d9d390(apcStack_3c8,0,iVar36,iVar35,uVar16,0,0,0);
    return (double)CONCAT44(extraout_s1,uVar43);
  }
  if (uStack_3d0 < 0) {
    uVar6 = -(int)pbVar8;
    iVar17 = -(uint)(pbVar8 != (byte *)0x0);
    if ((int)((iVar17 - uStack_3d0._4_4_) - (uint)(uVar6 < (byte *)uStack_3d0)) < 0 !=
        (SBORROW4(iVar17,uStack_3d0._4_4_) !=
        SBORROW4(iVar17 - uStack_3d0._4_4_,(uint)(uVar6 < (byte *)uStack_3d0)))) goto LAB_41d9e2e0;
  }
  else {
    uVar6 = (int)pbVar29 - (int)pbVar8;
    uVar11 = (uint)(pbVar29 < pbVar8);
    iVar17 = -uVar11;
    if ((int)((uStack_3d0._4_4_ + uVar11) - (uint)((byte *)uStack_3d0 < uVar6)) < 0 !=
        (SBORROW4(uStack_3d0._4_4_,-uVar11) !=
        SBORROW4(uStack_3d0._4_4_ + uVar11,(uint)((byte *)uStack_3d0 < uVar6)))) {
LAB_41d9e2e0:
      uVar6 = (uint)(byte *)uStack_3d0;
      iVar17 = uStack_3d0._4_4_;
    }
  }
  bVar40 = (byte *)uStack_3d0 < uVar6;
  uStack_3d0._0_4_ = (byte *)((int)(byte *)uStack_3d0 - uVar6);
  uStack_3d0._4_4_ = (uStack_3d0._4_4_ - iVar17) - (uint)bVar40;
  pbVar8 = pbVar8 + uVar6;
  iVar17 = -(uint)((byte *)0x135 < pbVar8);
  bVar40 = 0x135U - (int)pbVar8 < (byte *)uStack_3d0;
  uVar45 = VectorShiftRight(CONCAT44(pbVar8,pbVar8),0x20);
  if ((int)((iVar17 - uStack_3d0._4_4_) - (uint)bVar40) < 0 !=
      (SBORROW4(iVar17,uStack_3d0._4_4_) != SBORROW4(iVar17 - uStack_3d0._4_4_,(uint)bVar40))) {
    iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar44 = -1.79769313486232e+308;
    if (uVar16 == 0) {
      dVar44 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar17) = 0x22;
    return dVar44 * 1.79769313486232e+308;
  }
  if ((int)((-1 - uStack_3d0._4_4_) - (uint)(0xfffffebbU < (byte *)uStack_3d0)) < 0 ==
      (SBORROW4(-1,uStack_3d0._4_4_) !=
      SBORROW4(-1 - uStack_3d0._4_4_,(uint)(0xfffffebbU < (byte *)uStack_3d0)))) {
    iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar44 = -2.2250738585072014e-308;
    if (uVar16 == 0) {
      dVar44 = 2.2250738585072014e-308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar17) = 0x22;
    return dVar44 * 2.2250738585072014e-308;
  }
  if (pbVar8 == (byte *)0x0) {
    ppcStack_418 = (char **)0x0;
LAB_41d9df2a:
    uVar6 = (uint)(byte *)uStack_3d0;
    if (pbVar8 < pbVar29) {
      iVar17 = uStack_3d0._4_4_ + (0xfffffebb < (byte *)uStack_3d0);
      bVar40 = iVar17 == 0;
      if (iVar17 == 0) {
        bVar40 = (int)(byte *)uStack_3d0 + 0x144U < 0x145;
      }
      if (bVar40) {
        if ((int)ppcStack_418 < 1) {
          if ((pbVar8 != (byte *)0x0) || (*pbVar28 == 0x30)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,
                          "____strtod_l_internal");
          }
          uVar11 = 1 - (int)(byte *)uStack_3d0;
          iVar17 = FUN_41e2f6a8(uVar11 * 10,
                                ((-(uint)(1 < (byte *)uStack_3d0) - uStack_3d0._4_4_) * 5 +
                                 (uint)CARRY4(uVar11,uVar11) * 2 +
                                 (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
                                (uint)CARRY4(uVar11 * 4,uVar11)) * 2 +
                                (uint)CARRY4(uVar11 * 5,uVar11 * 5),3,0);
          if (iVar17 + 0x36 < 0x435) {
            uStack_410._0_4_ = (char **)(uVar6 + iVar17 + 0x36);
          }
          else {
            uStack_410._0_4_ = (char **)(uVar6 + 0x434);
          }
          if ((int)(char **)uStack_410 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtod_l_internal");
          }
        }
        else {
          if (pbVar8 == (byte *)0x0 || ((byte *)uStack_3d0 != (byte *)0x0 || uStack_3d0._4_4_ != 0))
          {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtod_l_internal");
          }
          uVar6 = 0;
          uStack_410._0_4_ = (char **)(0x36 - (int)ppcStack_418);
        }
        iVar12 = (int)(char **)uStack_410 >> 0x1f;
        pbStack_408 = (byte *)uVar45;
        iStack_404 = (int)((ulonglong)uVar45 >> 0x20);
        iVar17 = -(uint)(pbVar29 < pbStack_408) - iStack_404;
        bVar40 = (uint)((int)pbVar29 - (int)pbStack_408) < (char **)uStack_410;
        if ((int)((iVar17 - iVar12) - (uint)bVar40) < 0 !=
            (SBORROW4(iVar17,iVar12) != SBORROW4(iVar17 - iVar12,(uint)bVar40))) {
          uStack_410._0_4_ = (char **)((int)pbVar29 - (int)pbVar8);
          iVar12 = (int)(char **)uStack_410 >> 0x1f;
        }
        ppcVar30 = apcStack_3c8 + 2;
        pbVar18 = pbStack_408 + (int)(char **)uStack_410;
        iVar17 = iStack_404 + iVar12 + (uint)CARRY4((uint)pbStack_408,(uint)(char **)uStack_410);
        if ((int)(uint)(pbVar18 < pbVar29) <= iVar17) {
          uStack_410._0_4_ = (char **)((int)pbVar29 - (int)pbVar8);
        }
        bVar40 = iVar17 < (int)(uint)(pbVar18 < pbVar29);
        uVar6 = (int)(char **)uStack_410 - uVar6;
        ppcVar14 = apcStack_1f4;
        puVar31 = &DAT_41e3e550;
        uVar11 = 1;
        iVar17 = 0;
        ppcVar23 = ppcVar14;
        ppcVar10 = ppcVar30;
        do {
          while( true ) {
            __dest = ppcVar23;
            ppcVar23 = __dest;
            if ((uVar11 & uVar6) != 0) break;
LAB_41d9e016:
            uVar11 = uVar11 << 1;
            puVar31 = puVar31 + 4;
            if (uVar6 == 0) goto LAB_41d9e068;
          }
          uVar6 = uVar6 ^ uVar11;
          if (iVar17 == 0) {
            iVar17 = puVar31[-3] + -2;
            memcpy(__dest,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar17 * 4);
            goto LAB_41d9e016;
          }
          iVar12 = FUN_41da24e8(ppcVar10,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,puVar31[-3] + -2,
                                __dest,iVar17);
          iVar17 = iVar17 + puVar31[-3] + -2;
          ppcVar23 = ppcVar10;
          if (iVar12 != 0) {
            ppcVar10 = __dest;
            goto LAB_41d9e016;
          }
          iVar17 = iVar17 + -1;
          uVar11 = uVar11 << 1;
          puVar31 = puVar31 + 4;
          ppcVar10 = __dest;
        } while (uVar6 != 0);
LAB_41d9e068:
        pcVar32 = (char *)0x0;
        if (ppcVar23 == ppcVar30) {
          memcpy(ppcVar14,ppcVar30,iVar17 << 2);
        }
        iVar12 = iVar17 + -1;
        FUN_41d9d6ac(pbVar28,(char **)uStack_410,ppcVar30,&iStack_3d4,&uStack_3d0,sVar5,0);
        iVar26 = LZCOUNT(ppcVar14[iVar12]);
        if (iVar26 != 0) {
          FUN_41da2000(ppcVar14,ppcVar14,iVar17,iVar26);
          pcVar9 = (char *)FUN_41da2000(ppcVar30,ppcVar30,iStack_3d4,iVar26);
          if (pcVar9 != (char *)0x0) {
            ppcVar30[iStack_3d4] = pcVar9;
            iStack_3d4 = iStack_3d4 + 1;
          }
        }
        pcVar9 = apcStack_3c8[0];
        uStack_410 = VectorShiftRight(CONCAT44(ppcStack_418,ppcStack_418),0x20);
        uStack_3d0 = uStack_410;
        if (iVar17 == 1) {
          bVar39 = iStack_3d4 == 1 && apcStack_3c8[2] < apcStack_1f4[0];
          if (iStack_3d4 != 1 || apcStack_3c8[2] >= apcStack_1f4[0]) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtod_l_internal");
          }
          bVar4 = false;
          pcStack_3fc = apcStack_3c8[1];
          pcVar32 = apcStack_3c8[2];
          bVar42 = false;
          do {
            uVar45 = FUN_41e2f064(pcVar32,(uint)apcStack_1f4[0] >> 0x10);
            iVar26 = (int)((ulonglong)uVar45 >> 0x20);
            iVar12 = (int)uVar45;
            pcVar27 = (char *)(iVar26 * 0x10000);
            pcVar32 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * iVar12);
            iVar17 = iVar12;
            if ((char *)(iVar26 * 0x10000) < pcVar32) {
              bVar41 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar27);
              pcVar27 = apcStack_1f4[0] + (int)pcVar27;
              iVar17 = iVar12 + -1;
              if (pcVar27 < pcVar32 && !bVar41) {
                iVar17 = iVar12 + -2;
                pcVar27 = pcVar27 + (int)apcStack_1f4[0];
              }
            }
            uVar45 = FUN_41e2f064((int)pcVar27 - (int)pcVar32,(uint)apcStack_1f4[0] >> 0x10);
            iVar12 = (int)((ulonglong)uVar45 >> 0x20);
            uVar11 = (uint)uVar45;
            pcVar27 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * uVar11);
            pcVar32 = (char *)(iVar12 * 0x10000);
            uVar6 = uVar11;
            if ((char *)(iVar12 * 0x10000) < pcVar27) {
              bVar41 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar32);
              pcVar32 = apcStack_1f4[0] + (int)pcVar32;
              uVar6 = uVar11 - 1;
              if (pcVar32 < pcVar27 && !bVar41) {
                uVar6 = uVar11 - 2;
                pcVar32 = pcVar32 + (int)apcStack_1f4[0];
              }
            }
            pcVar32 = pcVar32 + -(int)pcVar27;
            pcVar27 = (char *)(uVar6 | iVar17 << 0x10);
            if (ppcStack_418 == (char **)0x0) {
              uVar6 = 0x20;
              if (pcVar27 != (char *)0x0) {
                uVar6 = LZCOUNT(pcVar27);
                ppcStack_418 = (char **)(0x20 - uVar6);
              }
              uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar6),
                                    (int)(char **)uStack_410 - uVar6);
              pcStack_3fc = (char *)0x0;
              bVar4 = bVar39;
            }
            else {
              if (0x15 < (int)ppcStack_418) {
                if (bVar42) {
                  if (bVar4) {
                    uStack_3d0 = uStack_410;
                  }
                  apcStack_3c8[1] = pcStack_3fc;
                  apcStack_3c8[0] = pcVar9;
                }
                else if (bVar4) {
                  uStack_3d0 = uStack_410;
                }
                iVar17 = 0x35 - (int)ppcStack_418;
                if (iVar17 != 0) {
                  FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar17);
                  apcStack_3c8[0] =
                       (char *)((uint)pcVar27 >> (0x20U - iVar17 & 0xff) | (uint)apcStack_3c8[0]);
                }
                bVar40 = bVar40 || pcVar32 != (char *)0x0;
                uVar43 = FUN_41d9d390(apcStack_3c8,bVar40,(int)(byte *)uStack_3d0 + -1,
                                      uStack_3d0._4_4_ + -1 +
                                      (uint)((byte *)uStack_3d0 != (byte *)0x0),uVar16,pcVar27,
                                      (int)ppcStack_418 + -0x16,bVar40);
                return (double)CONCAT44(extraout_s1_03,uVar43);
              }
              ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
              pcStack_3fc = pcVar9;
            }
            pcVar9 = pcVar27;
            bVar42 = bVar39;
          } while( true );
        }
        uStack_3d0._4_4_ = (uint)((ulonglong)uStack_410 >> 0x20);
        if (iVar17 == 2) {
          if (iStack_3d4 < 2) {
            if (apcStack_3c8[2] < apcStack_1f4[1]) {
              if ((int)ppcStack_418 < 1) {
                uStack_3d0 = CONCAT44(uStack_3d0._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                                      (int)(char **)uStack_410 - 0x20);
                pcVar9 = apcStack_3c8[2];
                apcStack_3c8[2] = (char *)0x0;
              }
              else {
                if ((int)ppcStack_418 < 0x16) {
                  iVar17 = 0;
                  apcStack_3c8[0] = (char *)0x0;
                  apcStack_3c8[1] = pcVar9;
                }
                else {
                  iVar17 = 0x35 - (int)ppcStack_418;
                  if (iVar17 != 0) {
                    FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar17);
                    ppcVar14 = extraout_r1;
                  }
                }
                ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
                pcVar9 = apcStack_3c8[2];
                if (0x35 < (int)ppcStack_418) {
                  pcVar27 = (char *)0x0;
LAB_41d9eb0e:
                  if ((bVar40 || pcVar32 != (char *)0x0) || pcVar9 != (char *)0x0) {
                    ppcVar14 = (char **)0x1;
                  }
                  if ((!bVar40 && pcVar32 == (char *)0x0) && pcVar9 == (char *)0x0) {
                    ppcVar14 = (char **)0x0;
                  }
                  uStack_410._0_4_ = (char **)uStack_3d0;
                  uStack_410._4_4_ = (int)((ulonglong)uStack_3d0 >> 0x20);
                  uVar43 = FUN_41d9d390(apcStack_3c8,ppcVar14,(int)(char **)uStack_410 + -1,
                                        uStack_410._4_4_ + -1 +
                                        (uint)((char **)uStack_410 != (char **)0x0),uVar16,pcVar27,
                                        0x1f - iVar17,ppcVar14);
                  return (double)CONCAT44(extraout_s1_02,uVar43);
                }
                apcStack_3c8[2] = (char *)0x0;
              }
            }
            else {
              pcVar9 = (char *)0x0;
            }
          }
          else {
            pcVar9 = apcStack_3c8[3];
          }
          pcStack_3f8 = apcStack_3c8[1];
          pcStack_400 = apcStack_3c8[0];
          bVar39 = false;
          bVar4 = false;
          pcVar32 = apcStack_3c8[2];
          uStack_410 = uStack_3d0;
          if (apcStack_1f4[1] != pcVar9) goto LAB_41d9edd0;
LAB_41d9ed98:
          pcVar9 = pcVar32 + (int)apcStack_1f4[1];
          if (!CARRY4((uint)pcVar32,(uint)apcStack_1f4[1])) {
            if (apcStack_1f4[0] == (char *)0x0) {
              pcVar32 = (char *)0x0;
            }
            else {
              pcVar32 = apcStack_1f4[0] + -1;
            }
            lVar46 = CONCAT44(pcVar32,-(int)apcStack_1f4[0]);
            pcVar27 = (char *)0xffffffff;
            goto LAB_41d9ee50;
          }
          pcVar9 = pcVar9 + -(int)apcStack_1f4[0];
          pcVar27 = (char *)0xffffffff;
          pcVar32 = apcStack_1f4[0];
          if (ppcStack_418 != (char **)0x0) goto LAB_41d9ee94;
          ppcStack_418 = (char **)0x20;
          pcStack_400 = (char *)0xffffffff;
LAB_41d9edbe:
          bVar39 = true;
          pcStack_3f8 = (char *)0x0;
          do {
            bVar4 = true;
            if (apcStack_1f4[1] == pcVar9) goto LAB_41d9ed98;
LAB_41d9edd0:
            uVar45 = FUN_41e2f064(pcVar9,(uint)apcStack_1f4[1] >> 0x10);
            iVar17 = (int)uVar45;
            pcVar27 = (char *)((uint)pcVar32 >> 0x10 | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
            pcVar9 = (char *)(iVar17 * ((uint)apcStack_1f4[1] & 0xffff));
            if (pcVar27 < pcVar9) {
              bVar42 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar27);
              pcVar27 = apcStack_1f4[1] + (int)pcVar27;
              if (pcVar27 < pcVar9 && !bVar42) {
                iVar17 = iVar17 + -2;
                pcVar27 = pcVar27 + (int)apcStack_1f4[1];
              }
              else {
                iVar17 = iVar17 + -1;
              }
            }
            uVar45 = FUN_41e2f064((int)pcVar27 - (int)pcVar9,(uint)apcStack_1f4[1] >> 0x10);
            uVar6 = (uint)uVar45;
            pcVar34 = (char *)(uVar6 * ((uint)apcStack_1f4[1] & 0xffff));
            pcVar9 = (char *)((uint)pcVar32 & 0xffff | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
            if (pcVar9 < pcVar34) {
              bVar42 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar9);
              pcVar9 = apcStack_1f4[1] + (int)pcVar9;
              if (pcVar9 < pcVar34 && !bVar42) {
                uVar6 = uVar6 - 2;
                pcVar9 = pcVar9 + (int)apcStack_1f4[1];
              }
              else {
                uVar6 = uVar6 - 1;
              }
            }
            pcVar27 = (char *)(uVar6 | iVar17 << 0x10);
            pcVar9 = pcVar9 + -(int)pcVar34;
            lVar46 = ZEXT48(apcStack_1f4[0]) * ZEXT48(pcVar27);
LAB_41d9ee50:
            do {
              pcVar34 = (char *)((ulonglong)lVar46 >> 0x20);
              pcVar32 = (char *)lVar46;
              if ((pcVar34 <= pcVar9) && (pcVar32 == (char *)0x0 || pcVar34 != pcVar9)) break;
              lVar46 = CONCAT44((int)pcVar34 - (uint)(pcVar32 < apcStack_1f4[0]),
                                (int)pcVar32 - (int)apcStack_1f4[0]);
              bVar42 = CARRY4((uint)pcVar9,(uint)apcStack_1f4[1]);
              pcVar9 = pcVar9 + (int)apcStack_1f4[1];
              pcVar27 = pcVar27 + -1;
            } while (!bVar42);
            ppcVar14 = (char **)((ulonglong)lVar46 >> 0x20);
            pcVar32 = (char *)-(int)lVar46;
            pcVar9 = pcVar9 + (-(uint)((int)lVar46 != 0) - (int)ppcVar14);
            if (ppcStack_418 == (char **)0x0) goto code_r0x41d9ee7c;
LAB_41d9ee94:
            ppcStack_3f4 = apcStack_3c8;
            if (0x15 < (int)ppcStack_418) {
              if (bVar4) {
                apcStack_3c8[0] = pcStack_400;
                if (bVar39) {
                  uStack_3d0 = uStack_410;
                }
                apcStack_3c8[1] = pcStack_3f8;
              }
              else if (bVar39) {
                uStack_3d0 = uStack_410;
              }
              iVar17 = 0x35 - (int)ppcStack_418;
              if (iVar17 != 0) {
                FUN_41da2000(ppcStack_3f4,ppcStack_3f4,2,iVar17);
                apcStack_3c8[0] =
                     (char *)((uint)pcVar27 >> (0x20U - iVar17 & 0xff) | (uint)apcStack_3c8[0]);
                ppcVar14 = extraout_r1_00;
              }
              goto LAB_41d9eb0e;
            }
            ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
            pcStack_3f8 = pcStack_400;
            pcStack_400 = pcVar27;
          } while( true );
        }
        pcVar34 = ppcVar14[iVar17 + -2];
        pcVar27 = ppcVar14[iVar12];
        iVar26 = FUN_41da15b8(ppcVar30,ppcVar14 + (iVar17 - iStack_3d4));
        pcVar9 = apcStack_3c8[0];
        if (0 < iVar26) {
          ppcVar30[iStack_3d4] = (char *)0x0;
          iStack_3d4 = iStack_3d4 + 1;
        }
        if (iStack_3d4 < iVar17) {
          iVar26 = iVar17 - iStack_3d4;
          if ((int)ppcStack_418 < 1) {
            uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - (iVar26 * 0x20 >> 0x1f)) -
                                  (uint)((byte *)uStack_3d0 < (uint)(iVar26 * 0x20)),
                                  (int)(byte *)uStack_3d0 + iVar26 * -0x20);
          }
          else {
            iVar36 = (int)ppcStack_418 + iVar26 * 0x20;
            if (iVar36 < 0x36) {
              if (iVar26 != 1) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("empty == 1","strtod_l.c",0x687,"____strtod_l_internal");
              }
              apcStack_3c8[0] = (char *)0x0;
              apcStack_3c8[1] = pcVar9;
              ppcStack_418 = (char **)iVar36;
            }
            else {
              pcVar32 = (char *)(0x35 - (int)ppcStack_418);
              if ((int)pcVar32 < 0x20) {
                if (pcVar32 == (char *)0x0) {
                  ppcStack_418 = (char **)iVar36;
                }
                else {
                  FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar32);
                  ppcStack_418 = (char **)iVar36;
                }
              }
              else {
                FUN_41da2000(apcStack_3c8 + 1,apcStack_3c8,1,(uint)pcVar32 & 0x1f);
                apcStack_3c8[0] = (char *)0x0;
                ppcStack_418 = (char **)iVar36;
              }
            }
          }
          uStack_410._0_4_ = apcStack_3c8 + 1;
          if (0 < iStack_3d4) {
            ppcVar23 = ppcVar30 + iStack_3d4;
            ppcVar10 = ppcVar30 + iVar26 + iStack_3d4 + 1;
            do {
              ppcVar23 = ppcVar23 + -1;
              ppcVar10 = ppcVar10 + -1;
              *ppcVar10 = *ppcVar23;
            } while (ppcVar30 != ppcVar23);
          }
          do {
            uStack_410._0_4_ = (char **)uStack_410 + 1;
            *(char **)uStack_410 = (char *)0x0;
          } while (ppcVar30 + iVar26 != (char **)uStack_410);
          pcVar9 = ppcVar30[iVar17];
          ppcVar14[iVar17] = (char *)0x0;
          if (0x35 < (int)ppcStack_418) {
            pcVar33 = (char *)0x0;
LAB_41d9e798:
            if (-1 < iVar17) {
              ppcVar30 = ppcVar30 + iVar17 + 1;
              do {
                ppcVar30 = ppcVar30 + -1;
                if (*ppcVar30 != (char *)0x0) break;
                bVar39 = iVar17 != 0;
                iVar17 = iVar17 + -1;
              } while (bVar39);
            }
            uVar43 = FUN_41d9d390(apcStack_3c8,uVar16,(int)(byte *)uStack_3d0 + -1,
                                  uStack_3d0._4_4_ + -1 + (uint)((byte *)uStack_3d0 != (byte *)0x0),
                                  uVar16,pcVar33,0x1f - (int)pcVar32,-1 < iVar17 || bVar40);
            return (double)CONCAT44(extraout_s1_00,uVar43);
          }
        }
        else {
          if (iVar17 != iStack_3d4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtod_l_internal");
          }
          if (0 < iVar17) {
            ppcVar23 = ppcVar30 + iVar17;
            do {
              ppcVar10 = ppcVar23 + -1;
              *ppcVar23 = ppcVar23[-1];
              ppcVar23 = ppcVar10;
            } while (ppcVar30 != ppcVar10);
          }
          apcStack_3c8[2] = (char *)0x0;
          pcVar9 = ppcVar30[iVar17];
          ppcVar14[iVar17] = (char *)0x0;
        }
LAB_41d9e18e:
        if (pcVar27 == pcVar9) {
          pcVar32 = (char *)0xffffffff;
          goto LAB_41d9e198;
        }
LAB_41d9e21c:
        uVar45 = FUN_41e2f064(pcVar9,(uint)pcVar27 >> 0x10);
        iVar26 = (int)uVar45;
        pcVar33 = ppcVar30[iVar12];
        pcVar9 = (char *)((uint)pcVar33 >> 0x10 | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
        pcVar32 = (char *)(iVar26 * ((uint)pcVar27 & 0xffff));
        if (pcVar9 < pcVar32) {
          bVar39 = CARRY4((uint)pcVar27,(uint)pcVar9);
          pcVar9 = pcVar27 + (int)pcVar9;
          if (pcVar9 < pcVar32 && !bVar39) {
            iVar26 = iVar26 + -2;
            pcVar9 = pcVar9 + (int)pcVar27;
          }
          else {
            iVar26 = iVar26 + -1;
          }
        }
        uVar45 = FUN_41e2f064((int)pcVar9 - (int)pcVar32,(uint)pcVar27 >> 0x10);
        uVar6 = (uint)uVar45;
        pcVar37 = (char *)(uVar6 * ((uint)pcVar27 & 0xffff));
        pcVar9 = (char *)((uint)pcVar33 & 0xffff | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
        if (pcVar9 < pcVar37) {
          bVar39 = CARRY4((uint)pcVar27,(uint)pcVar9);
          pcVar9 = pcVar27 + (int)pcVar9;
          if (pcVar9 < pcVar37 && !bVar39) {
            uVar6 = uVar6 - 2;
            pcVar9 = pcVar9 + (int)pcVar27;
          }
          else {
            uVar6 = uVar6 - 1;
          }
        }
        pcVar32 = (char *)(uVar6 | iVar26 << 0x10);
        pcVar9 = pcVar9 + -(int)pcVar37;
        lVar46 = ZEXT48(pcVar34) * ZEXT48(pcVar32);
        while( true ) {
          pcVar33 = (char *)((ulonglong)lVar46 >> 0x20);
          pcVar37 = (char *)lVar46;
          if ((pcVar33 <= pcVar9) && ((pcVar33 != pcVar9 || (pcVar37 <= ppcVar30[iVar17 + -2]))))
          break;
          bVar39 = CARRY4((uint)pcVar9,(uint)pcVar27);
          pcVar9 = pcVar9 + (int)pcVar27;
          pcVar32 = pcVar32 + -1;
          if (bVar39) break;
          if (pcVar37 < pcVar34) {
            pcVar33 = pcVar33 + -1;
          }
          lVar46 = CONCAT44(pcVar33,(int)pcVar37 - (int)pcVar34);
        }
LAB_41d9e198:
        do {
          ppcVar10 = (char **)FUN_41da2e40(ppcVar30,ppcVar14,iVar17 + 1,pcVar32);
          ppcVar23 = (char **)ppcVar30[iVar17];
          pcVar33 = pcVar32;
          if (ppcVar23 != ppcVar10) {
            iVar26 = FUN_41da1510(ppcVar30,ppcVar30,ppcVar14,iVar17);
            if (iVar26 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtod_l_internal");
            }
            pcVar33 = pcVar32 + -1;
            ppcVar23 = extraout_r3_00;
          }
          pcVar9 = ppcVar30[iVar12];
          if (0 < iVar12) {
            ppcVar23 = ppcVar30 + iVar17 + 0x3fffffff;
          }
          ppcVar30[iVar17] = pcVar9;
          if (0 < iVar12) {
            do {
              ppcVar10 = ppcVar23 + -1;
              *ppcVar23 = *ppcVar10;
              ppcVar23 = ppcVar10;
            } while (ppcVar30 != ppcVar10);
          }
          apcStack_3c8[2] = (char *)0x0;
          if (ppcStack_418 != (char **)0x0) {
            if ((int)ppcStack_418 < 0x16) {
              ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
              apcStack_3c8[1] = apcStack_3c8[0];
              apcStack_3c8[0] = pcVar33;
              goto LAB_41d9e18e;
            }
            pcVar32 = (char *)(0x35 - (int)ppcStack_418);
            if (pcVar32 != (char *)0x0) {
              FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar32);
              apcStack_3c8[0] =
                   (char *)((uint)pcVar33 >> (0x20U - (int)pcVar32 & 0xff) | (uint)apcStack_3c8[0]);
            }
            goto LAB_41d9e798;
          }
          uVar45 = 0x20;
          if (pcVar33 != (char *)0x0) {
            iVar26 = LZCOUNT(pcVar33);
            ppcStack_418 = (char **)(0x20 - iVar26);
            uVar45 = VectorShiftRight(CONCAT44(iVar26,iVar26),0x20);
          }
          apcStack_3c8[1] = (char *)0x0;
          uStack_3d0 = VectorSub(uStack_3d0,uVar45,8);
          apcStack_3c8[0] = pcVar33;
          if (pcVar27 != pcVar9) goto LAB_41d9e21c;
          pcVar32 = (char *)0xffffffff;
        } while( true );
      }
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "strtod_l.c",0x54e,"____strtod_l_internal");
  }
  ppcVar30 = apcStack_3c8 + 2;
  pbVar28 = (byte *)FUN_41d9d6ac(pbVar28,pbVar8,ppcVar30,&iStack_3d4,&uStack_3d0,sVar5,0);
  if ((int)uStack_3d0._4_4_ < (int)(uint)((byte *)uStack_3d0 == (byte *)0x0)) {
    iVar17 = iStack_3d4;
  }
  else {
    puVar31 = &DAT_41e3e550;
    uVar6 = 1;
    iVar17 = iStack_3d4;
    ppcVar23 = apcStack_1f4;
    ppcVar14 = ppcVar30;
    while( true ) {
      while( true ) {
        ppcStack_418 = ppcVar23;
        if (!((uVar6 & (uint)(byte *)uStack_3d0) == 0 &&
             ((int)uVar6 >> 0x1f & uStack_3d0._4_4_) == 0)) break;
        puVar31 = puVar31 + 4;
        uVar6 = uVar6 << 1;
        ppcVar23 = ppcStack_418;
      }
      uStack_3d0._0_4_ = (byte *)(uVar6 ^ (uint)(byte *)uStack_3d0);
      uStack_3d0._4_4_ = (int)uVar6 >> 0x1f ^ uStack_3d0._4_4_;
      iVar12 = puVar31[-3] + -2;
      if (iVar17 < iVar12) {
        iVar17 = FUN_41da24e8(ppcStack_418,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,iVar12,ppcVar14,
                              iVar17);
      }
      else {
        iVar17 = FUN_41da24e8(ppcStack_418,ppcVar14,iVar17,&DAT_41e3e5f0 + (puVar31[-4] + 2) * 4,
                              iVar12);
      }
      iStack_3d4 = iStack_3d4 + iVar12;
      if (iVar17 == 0) {
        iStack_3d4 = iStack_3d4 + -1;
      }
      iVar17 = iStack_3d4;
      uVar6 = uVar6 << 1;
      puVar31 = puVar31 + 4;
      if ((byte *)uStack_3d0 == (byte *)0x0 && uStack_3d0._4_4_ == 0) break;
      ppcVar23 = ppcVar14;
      ppcVar14 = ppcStack_418;
    }
    if (ppcStack_418 == apcStack_1f4) {
      memcpy(ppcVar30,ppcStack_418,iStack_3d4 << 2);
    }
  }
  iVar12 = iVar17 + -1;
  ppcStack_418 = (char **)(iVar17 * 0x20 - LZCOUNT(ppcVar30[iVar12]));
  if (0x400 < (int)ppcStack_418) {
    iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar44 = -1.79769313486232e+308;
    if (uVar16 == 0) {
      dVar44 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar17) = 0x22;
    return dVar44 * 1.79769313486232e+308;
  }
  if (0x35 < (int)ppcStack_418) {
    iVar17 = (int)((int)ppcStack_418 - 0x35U) >> 5;
    uVar6 = (int)ppcStack_418 - 0x35U & 0x1f;
    if (uVar6 == 0) {
      iVar36 = 0x1f;
      apcStack_3c8[0] = apcStack_3c8[iVar17 + 2];
      apcStack_3c8[1] = apcStack_3c8[iVar17 + 3];
      iVar17 = iVar17 + -1;
    }
    else {
      iVar36 = uVar6 - 1;
      iVar26 = iVar17;
      if (iVar17 < iVar12) {
        apcStack_3c8[0] =
             (char *)((uint)ppcVar30[iVar17] >> uVar6 |
                     (int)ppcVar30[iVar17 + 1] << (0x20 - uVar6 & 0xff));
        if (iVar17 + 1 < iVar12) {
          apcStack_3c8[1] =
               (char *)((int)ppcVar30[iVar17 + 2] << (0x20 - uVar6 & 0xff) |
                       (uint)ppcVar30[iVar17 + 1] >> uVar6);
        }
        iVar26 = iVar12;
        if (1 < iVar12 - iVar17) goto LAB_41d9f02c;
      }
      apcStack_3c8[1] = (char *)((uint)ppcVar30[iVar26] >> uVar6);
    }
LAB_41d9f02c:
    if (apcStack_3c8[2] == (char *)0x0) {
      iVar12 = 0;
      ppcVar14 = apcStack_3c8 + 3;
      do {
        pcVar32 = *ppcVar14;
        iVar12 = iVar12 + 1;
        ppcVar14 = ppcVar14 + 1;
      } while (pcVar32 == (char *)0x0);
    }
    else {
      iVar12 = 0;
    }
    uVar43 = FUN_41d9d390(apcStack_3c8,uVar16,(int)ppcStack_418 + -1,(int)ppcStack_418 + -1 >> 0x1f,
                          uVar16,ppcVar30[iVar17],iVar36,pbVar8 < pbVar29 || iVar12 < iVar17);
    return (double)CONCAT44(extraout_s1_06,uVar43);
  }
  if (pbVar29 != pbVar8) {
    memcpy(apcStack_3c8,ppcVar30,iVar17 << 2);
    if (iVar17 < 2) {
      apcStack_3c8[iVar17] = (char *)0x0;
    }
    goto LAB_41d9df2a;
  }
  uVar11 = (int)ppcStack_418 - 1;
  uVar6 = uVar11 & 0x1f;
  if (-1 < (int)-uVar11) {
    uVar6 = -(-uVar11 & 0x1f);
  }
  if (uVar6 == 0x14) {
    iVar12 = 2 - iVar17;
    memcpy(apcStack_3c8 + iVar12,ppcVar30,iVar17 << 2);
  }
  else {
    if ((int)uVar6 < 0x14) {
      FUN_41da2000(apcStack_3c8 + (2 - iVar17),ppcVar30,iVar17,0x14 - uVar6);
      if ((0 < 2 - iStack_3d4) && (apcStack_3c8[0] = (char *)0x0, 2 - iStack_3d4 != 1)) {
        apcStack_3c8[1] = (char *)0x0;
      }
      goto LAB_41d9e9ae;
    }
    if (1 < iVar17) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize < RETURN_LIMB_SIZE","strtod_l.c",0x524,"____strtod_l_internal");
    }
    pcVar32 = (char *)FUN_41da2044(apcStack_3c8 + (2 - iVar17),ppcVar30,iVar17,uVar6 - 0x14);
    iVar12 = 1 - iStack_3d4;
    apcStack_3c8[iVar12] = pcVar32;
  }
  if ((0 < iVar12) && (apcStack_3c8[0] = (char *)0x0, iVar12 != 1)) {
    apcStack_3c8[0] = (char *)0x0;
    apcStack_3c8[1] = (char *)0x0;
  }
LAB_41d9e9ae:
  uVar43 = FUN_41d9d390(apcStack_3c8,0,uVar11,(int)uVar11 >> 0x1f,uVar16,0,0,0);
  return (double)CONCAT44(extraout_s1_01,uVar43);
}
