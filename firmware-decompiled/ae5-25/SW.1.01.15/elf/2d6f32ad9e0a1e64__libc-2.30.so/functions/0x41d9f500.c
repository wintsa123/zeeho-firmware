// 功能：实现 strtold_l：中止执行流程或报告断言失败；调用 block、strlen、__assert_fail、strncasecmp_l、__strtod_nan，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9d96a，根据条件分支处理。
// 名称：strtold_l
// 地址：0x41d9f500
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

double strtold_l(char *__nptr,char **__endptr,__locale_t __loc)

{
  ushort uVar1;
  ulonglong uVar2;
  bool bVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  char **ppcVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  char **extraout_r1;
  char **ppcVar13;
  char **extraout_r1_00;
  byte bVar14;
  uint extraout_r2;
  int iVar15;
  int *piVar16;
  ushort uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  int extraout_r3;
  byte *pbVar21;
  byte *pbVar22;
  char **ppcVar23;
  char **extraout_r3_00;
  uint uVar24;
  int iVar25;
  char *pcVar26;
  byte *pbVar27;
  byte *pbVar28;
  char **ppcVar29;
  undefined4 *puVar30;
  char *pcVar31;
  char *pcVar32;
  char **__dest;
  char *pcVar33;
  int iVar34;
  char *pcVar35;
  uint uVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar41;
  double dVar42;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar43;
  longlong lVar44;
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

  pbVar18 = *(byte **)(__loc->__locales[1] + 0x24);
  sVar4 = strlen((char *)pbVar18);
  if (sVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtod_l_internal");
  }
  uStack_3d0 = 0;
  pbVar27 = (byte *)(__nptr + -1);
  do {
    pbVar21 = pbVar27;
    pbVar27 = pbVar21 + 1;
    uVar5 = (uint)*pbVar27;
    uVar17 = __loc->__ctype_b[uVar5] & 0x2000;
  } while ((__loc->__ctype_b[uVar5] & 0x2000) != 0);
  if (uVar5 == 0x2d) {
    uVar5 = (uint)pbVar21[2];
    pbVar27 = pbVar21 + 2;
    uVar17 = 1;
  }
  else if (uVar5 == 0x2b) {
    uVar5 = (uint)pbVar21[2];
    pbVar27 = pbVar21 + 2;
  }
  uVar11 = (uint)*pbVar18;
  if (uVar11 == 0) {
    uVar19 = uVar5;
LAB_41d9d96a:
    if (9 < (uVar19 - 0x30 & 0xff)) goto LAB_41d9d932;
  }
  else {
    pbVar7 = pbVar27;
    uVar19 = uVar11;
    uVar36 = uVar5;
    pbVar21 = pbVar18;
    while (uVar19 == uVar36) {
      pbVar21 = pbVar21 + 1;
      uVar19 = (uint)*pbVar21;
      if (uVar19 == 0) {
        uVar19 = (uint)pbVar7[1];
        goto LAB_41d9d96a;
      }
      pbVar7 = pbVar7 + 1;
      uVar36 = (uint)*pbVar7;
    }
LAB_41d9d932:
    if (9 < uVar5 - 0x30) {
      if ((&DAT_41e3148c)[uVar5 * 4] == 'i') {
        iVar10 = strncasecmp_l((char *)pbVar27,"inf",3,(__locale_t)&DAT_41e612d4);
        if (iVar10 == 0) {
          if (__endptr != (char **)0x0) {
            pbVar18 = pbVar27 + 3;
            iVar10 = strncasecmp_l((char *)pbVar18,"inity",5,(__locale_t)&DAT_41e612d4);
            if (iVar10 == 0) {
              pbVar18 = pbVar27 + 8;
            }
            *__endptr = (char *)pbVar18;
          }
          if (uVar17 == 0) {
            return INFINITY;
          }
          return -INFINITY;
        }
      }
      else if (((&DAT_41e3148c)[uVar5 * 4] == 'n') &&
              (iVar10 = strncasecmp_l((char *)pbVar27,"nan",3,(__locale_t)&DAT_41e612d4),
              iVar10 == 0)) {
        pbVar18 = pbVar27 + 3;
        dVar42 = NAN;
        if (pbVar27[3] == 0x28) {
          uVar41 = __strtod_nan(pbVar27 + 4,apcStack_1f4,0x29);
          dVar42 = (double)CONCAT44(extraout_s1_05,uVar41);
          if (*apcStack_1f4[0] == ')') {
            pbVar18 = (byte *)(apcStack_1f4[0] + 1);
          }
        }
        if (__endptr != (char **)0x0) {
          *__endptr = (char *)pbVar18;
        }
        if (uVar17 == 0) {
          return dVar42;
        }
        return -dVar42;
      }
      if (__endptr == (char **)0x0) {
        return 0.0;
      }
      *__endptr = __nptr;
      return 0.0;
    }
  }
  pbVar21 = pbVar27;
  if (uVar5 == 0x30) {
    uVar5 = (uint)pbVar27[1];
    piVar16 = __loc->__ctype_tolower;
    if (piVar16[uVar5] == 0x78) {
      pbVar21 = pbVar27 + 2;
      uVar5 = (uint)pbVar27[2];
      if (uVar5 == 0x30) {
        uVar5 = (uint)pbVar27[3];
        ppcStack_418 = (char **)0x10;
        goto LAB_41d9dcbe;
      }
      ppcStack_418 = (char **)0x10;
      pbVar27 = pbVar21;
    }
    else {
      ppcStack_418 = (char **)0xa;
LAB_41d9dcbe:
      pbVar27 = pbVar21 + 1;
      while (uVar5 == 0x30) {
        pbVar27 = pbVar27 + 1;
        uVar5 = (uint)*pbVar27;
      }
    }
    uVar19 = uVar5 - 0x30;
    if ((uVar19 & 0xff) < 10) goto LAB_41d9da24;
    uVar36 = (uint)*(byte *)(piVar16 + (short)uVar5);
    bVar37 = ppcStack_418 != (char **)0x10;
    bVar38 = uVar36 - 0x61 == 5;
    if (uVar36 - 0x61 < 6) {
      bVar38 = ppcStack_418 == (char **)0x10;
    }
    if (!bVar38) goto joined_r0x41d9d9f2;
  }
  else {
    uVar19 = uVar5 - 0x30;
    piVar16 = __loc->__ctype_tolower;
    if ((uVar19 & 0xff) < 10) {
      ppcStack_418 = (char **)0xa;
      goto LAB_41d9da24;
    }
    uVar36 = (uint)*(byte *)(piVar16 + uVar5);
    bVar37 = true;
    ppcStack_418 = (char **)0xa;
joined_r0x41d9d9f2:
    if (uVar11 != 0) {
      pbVar6 = pbVar27 + -1;
      uVar19 = uVar11;
      pbVar7 = pbVar18;
      do {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 != uVar19) {
          if (!bVar37) {
            if (!(pbVar21 == pbVar27 || uVar36 != 0x70)) goto LAB_41d9da20;
            goto LAB_41d9de30;
          }
          if (uVar36 != 0x65) goto LAB_41d9de30;
          goto LAB_41d9da20;
        }
        pbVar7 = pbVar7 + 1;
        uVar19 = (uint)*pbVar7;
      } while (uVar19 != 0);
    }
    if (ppcStack_418 != (char **)0x10 || pbVar21 != pbVar27) {
LAB_41d9da20:
      uVar19 = uVar5 - 0x30;
      goto LAB_41d9da24;
    }
    if (9 < pbVar27[sVar4] - 0x30) {
      if ((piVar16[pbVar27[sVar4]] - 0x61U & 0xff) < 6) {
        ppcStack_418 = (char **)0x10;
        uVar19 = uVar5 - 0x30;
        goto LAB_41d9da24;
      }
LAB_41d9de30:
      pbVar18 = (byte *)FUN_41da2f60(pbVar21,pbVar27,0,0);
      if (__endptr != (char **)0x0) {
        if ((pbVar18 == pbVar21) && (pbVar18 = (byte *)__nptr, ppcStack_418 == (char **)0x10)) {
          pbVar18 = pbVar27 + -1;
        }
        *__endptr = (char *)pbVar18;
      }
      goto LAB_41d9de4a;
    }
    uVar19 = uVar5 - 0x30;
  }
  ppcStack_418 = (char **)0x10;
LAB_41d9da24:
  pbVar7 = (byte *)0x0;
  pbVar21 = pbVar27;
  while (((uVar19 & 0xff) < 10 ||
         ((ppcStack_418 == (char **)0x10 && ((piVar16[(short)uVar5] - 0x61U & 0xff) < 6))))) {
    pbVar7 = pbVar7 + 1;
    uVar5 = (uint)pbVar21[1];
    pbVar21 = pbVar21 + 1;
    uVar19 = uVar5 - 0x30;
  }
  uStack_3d0 = 0;
  pbVar6 = (byte *)-(uint)(pbVar7 == (byte *)0x0);
  if (uVar11 != 0) {
    pbVar20 = pbVar21 + -1;
    pbVar28 = pbVar18;
    do {
      pbVar20 = pbVar20 + 1;
      if (*pbVar20 != uVar11) {
        pbVar28 = pbVar7;
        if (ppcStack_418 == (char **)0x10 && (char)piVar16[(short)uVar5] == 'p') {
          bVar14 = pbVar21[1];
          goto joined_r0x41d9da90;
        }
        if (!((char)piVar16[(short)uVar5] != 'e' || ppcStack_418 == (char **)0x10))
        goto LAB_41d9db70;
        pbVar20 = pbVar21;
        goto LAB_41d9dd9a;
      }
      pbVar28 = pbVar28 + 1;
      uVar11 = (uint)*pbVar28;
    } while (uVar11 != 0);
  }
  pbVar20 = pbVar21 + sVar4;
  bVar14 = pbVar21[sVar4];
  pbVar21 = pbVar20;
  do {
    uVar5 = (uint)bVar14;
    pbVar28 = pbVar21 + ((int)pbVar7 - (int)pbVar20);
    if (9 < uVar5 - 0x30) {
      if (ppcStack_418 != (char **)0x10) {
        if ((char)piVar16[uVar5] == 'e') goto LAB_41d9db70;
        goto LAB_41d9dd70;
      }
      if (5 < *(byte *)(piVar16 + uVar5) - 0x61) goto LAB_41d9dd6a;
    }
    if (pbVar6 == (byte *)0xffffffff && uVar5 != 0x30) {
      pbVar6 = pbVar21 + -(int)pbVar20;
    }
    pbVar21 = pbVar21 + 1;
    bVar14 = *pbVar21;
  } while( true );
code_r0x41d9ee7c:
  if (pcVar26 == (char *)0x0) {
    uStack_410 = CONCAT44(uStack_410._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                          (int)(char **)uStack_410 - 0x20);
    pcStack_400 = (char *)0x0;
  }
  else {
    uVar5 = LZCOUNT(pcVar26);
    ppcStack_418 = (char **)(0x20 - uVar5);
    ppcVar13 = (char **)((int)(char **)uStack_410 - uVar5);
    uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar5),ppcVar13);
    pcStack_400 = pcVar26;
  }
  goto LAB_41d9edbe;
  while (pbVar27 + (int)(pbVar28 + (-2 - (int)pbVar18)) != (byte *)0x0) {
LAB_41d9ef8c:
    pbVar18 = pbVar18 + 1;
    if (*pbVar18 != 0x30) {
      uVar41 = 1;
      break;
    }
  }
LAB_41d9ef98:
  uVar41 = FUN_41d9d390(apcStack_3c8,0x1f,iVar15,iVar25,uVar17,pcVar8,0x1f,uVar41);
  return (double)CONCAT44(extraout_s1_04,uVar41);
LAB_41d9dd6a:
  if (*(byte *)(piVar16 + uVar5) == 0x70) {
LAB_41d9db70:
    bVar14 = pbVar21[1];
joined_r0x41d9da90:
    uVar41 = ZEXT14(bVar14);
    if (uVar41 == 0x2d) {
      pbVar20 = (byte *)((int)pbVar21 + 2);
      uVar5 = *(byte *)((int)pbVar21 + 2) - 0x30;
      if ((uVar5 & 0xff) < 10) {
        if (ppcStack_418 == (char **)0x10) {
          pbStack_3dc = (byte *)0x1;
          uVar2 = ZEXT48(pbVar7) * 4 + 0x432;
        }
        else {
          pbStack_3dc = (byte *)0x1;
          uVar43 = VectorShiftRight(CONCAT44(pbVar7,pbVar7),0x20);
          uVar2 = CONCAT44((int)((ulonglong)uVar43 >> 0x20) + (uint)(0xfffffe97 < (uint)uVar43),
                           (uint)uVar43 + 0x168);
        }
        goto LAB_41d9dbb6;
      }
LAB_41d9de58:
      pbVar20 = pbVar21;
    }
    else {
      pbStack_3dc = pbVar7;
      if (uVar41 == 0x2b) {
        uVar5 = *(byte *)((int)pbVar21 + 2) - 0x30;
        if (9 < (uVar5 & 0xff)) goto LAB_41d9de58;
        pbVar20 = (byte *)((int)pbVar21 + 2);
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9dab4;
LAB_41d9dcee:
        if (pbVar7 != (byte *)0x0) {
          if (pbVar6 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                          0x391,"____strtod_l_internal");
          }
          uVar11 = -(uint)((byte *)0x100 < pbVar7);
          pbVar22 = (byte *)-(int)pbVar7;
          pbStack_3dc = pbVar6;
LAB_41d9dd10:
          pbVar22 = pbVar22 + 0x100;
          uVar2 = CONCAT44((uVar11 * 2 + (uint)CARRY4((uint)pbVar22,(uint)pbVar22)) * 2 +
                           (uint)CARRY4((int)pbVar22 * 2,(int)pbVar22 * 2) +
                           (uint)(0xfffffffc < (uint)((int)pbVar22 * 4)),(int)pbVar22 * 4 + 3);
          goto LAB_41d9dbb6;
        }
        if (pbVar6 != (byte *)0xffffffff) {
          uVar11 = (uint)((byte *)0xfffffeff < pbVar6);
          pbVar22 = pbVar6;
          goto LAB_41d9dd10;
        }
        uStack_3e8 = 7;
        iStack_3e4 = 0;
        lVar44 = 0x66;
      }
      else {
        uVar5 = uVar41 - 0x30;
        if (9 < (uVar5 & 0xff)) goto LAB_41d9de58;
        pbVar20 = (byte *)((int)pbVar21 + 1);
        if (ppcStack_418 == (char **)0x10) goto LAB_41d9dcee;
LAB_41d9dab4:
        if (pbVar7 == (byte *)0x0) {
          if (pbVar6 == (byte *)0xffffffff) {
            uStack_3e8 = 9;
            iStack_3e4 = 0;
            lVar44 = 0x1e;
            goto LAB_41d9dbf2;
          }
          uVar2 = (ulonglong)CONCAT14((byte *)0xfffffeca < pbVar6,(byte *)((int)pbVar6 + 0x135));
        }
        else {
          if (pbVar6 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                          "____strtod_l_internal");
          }
          uVar2 = CONCAT44(-(uint)((byte *)0x135 < pbVar7),0x135 - (int)pbVar7);
          pbStack_3dc = pbVar6;
        }
LAB_41d9dbb6:
        if ((longlong)uVar2 < 0) {
          uVar2 = 0;
        }
        uVar41 = (undefined4)(uVar2 >> 0x20);
        lVar44 = FUN_41e2f6a8((int)uVar2,uVar41,10,0);
        FUN_41e2f6a8((int)uVar2,uVar41,10,0);
        uStack_3e8 = extraout_r2;
        iStack_3e4 = extraout_r3;
      }
LAB_41d9dbf2:
      iStack_3ec = (int)((ulonglong)lVar44 >> 0x20);
      uStack_3f0 = (uint)lVar44;
      do {
        if (((int)((iStack_3ec - uStack_3d0._4_4_) - (uint)(uStack_3f0 < (byte *)uStack_3d0)) < 0 !=
             (SBORROW4(iStack_3ec,uStack_3d0._4_4_) !=
             SBORROW4(iStack_3ec - uStack_3d0._4_4_,(uint)(uStack_3f0 < (byte *)uStack_3d0)))) ||
           ((iVar10 = (int)uVar5 >> 0x1f, lVar44 == CONCAT44(uStack_3d0._4_4_,(byte *)uStack_3d0) &&
            ((int)((iStack_3e4 - iVar10) - (uint)(uStack_3e8 < uVar5)) < 0 !=
             (SBORROW4(iStack_3e4,iVar10) !=
             SBORROW4(iStack_3e4 - iVar10,(uint)(uStack_3e8 < uVar5))))))) {
          if (pbVar6 == (byte *)0xffffffff) {
            dVar42 = -0.0;
            if (uVar17 == 0) {
              dVar42 = 0.0;
            }
          }
          else if (pbStack_3dc == (byte *)0x0) {
            iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar42 = -1.79769313486232e+308;
            if (uVar17 == 0) {
              dVar42 = 1.79769313486232e+308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
            dVar42 = dVar42 * 1.79769313486232e+308;
          }
          else {
            iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar42 = -2.2250738585072014e-308;
            if (uVar17 == 0) {
              dVar42 = 2.2250738585072014e-308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
            dVar42 = dVar42 * 2.2250738585072014e-308;
          }
          do {
            pbVar20 = pbVar20 + 1;
          } while (*pbVar20 - 0x30 < 10);
          if (__endptr == (char **)0x0) {
            return dVar42;
          }
          *__endptr = (char *)pbVar20;
          return dVar42;
        }
        bVar38 = CARRY4((uint)(byte *)uStack_3d0,(uint)(byte *)uStack_3d0);
        uVar11 = (int)(byte *)uStack_3d0 * 2;
        pbVar20 = pbVar20 + 1;
        bVar37 = CARRY4((uint)(byte *)uStack_3d0,(int)(byte *)uStack_3d0 * 4);
        uVar36 = (int)(byte *)uStack_3d0 * 5;
        uVar19 = (int)(byte *)uStack_3d0 * 10;
        uStack_3d0._0_4_ = (byte *)(uVar19 + uVar5);
        uStack_3d0._4_4_ =
             (uStack_3d0._4_4_ * 5 + (uint)bVar38 * 2 + (uint)CARRY4(uVar11,uVar11) + (uint)bVar37)
             * 2 + (uint)CARRY4(uVar36,uVar36) + iVar10 + (uint)CARRY4(uVar19,uVar5);
        uVar5 = *pbVar20 - 0x30;
      } while ((*pbVar20 - 0x30 & 0xff) < 10);
      if (pbStack_3dc != (byte *)0x0) {
        bVar38 = (byte *)uStack_3d0 != (byte *)0x0;
        uStack_3d0._0_4_ = (byte *)-(int)(byte *)uStack_3d0;
        uStack_3d0._4_4_ = -uStack_3d0._4_4_ - (uint)bVar38;
      }
    }
  }
  else {
LAB_41d9dd70:
    pbVar20 = pbVar21;
  }
  if (pbVar7 < pbVar28) {
    if (pbVar21[-1] == 0x30) {
      iVar10 = (int)pbVar28 - (int)pbVar21;
      pbVar28 = pbVar21 + -1;
      do {
        pbVar21 = pbVar28;
        pbVar28 = pbVar21 + -1;
      } while (pbVar21[-1] == 0x30);
      pbVar28 = pbVar21 + iVar10;
      if (pbVar21 + iVar10 < pbVar7) {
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
    if (pbVar28 == (byte *)0x0) {
LAB_41d9de4a:
      if (uVar17 == 0) {
        return 0.0;
      }
      return -0.0;
    }
  }
  else {
LAB_41d9dd9a:
    if (pbVar28 == (byte *)0x0 || pbVar28 != pbVar7) goto LAB_41d9e2f2;
    if (uStack_3d0 < 0) {
      pbVar21 = pbVar21 + -1;
      uVar5 = 0;
      if (ppcStack_418 == (char **)0x10) {
        uVar11 = 4;
      }
      else {
        uVar11 = 1;
      }
      uVar24 = (uint)*pbVar21;
      uVar19 = (uint)(byte *)uStack_3d0;
      uVar36 = uStack_3d0._4_4_;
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
            bVar38 = CARRY4(uVar19,uVar11);
            uVar19 = uVar19 + uVar11;
            pbVar7 = pbVar7 + -1;
            uVar36 = uVar36 + bVar38;
            pbVar28 = pbVar28 + -1;
            uVar5 = uVar36 >> 0x1f;
            if (pbVar28 == (byte *)0x0) {
              uVar5 = 0;
            }
            if (uVar5 != 0) goto LAB_41d9e5f2;
          }
          else if (uVar5 == 0) goto LAB_41d9e2f2;
          uStack_3d0 = CONCAT44(uVar36,uVar19);
          goto LAB_41d9e2f2;
        }
LAB_41d9e5f2:
        pbVar21 = pbVar21 + -1;
        uVar24 = (uint)*pbVar21;
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9e5c2;
LAB_41d9e5fe:
        uVar24 = ((__loc->__ctype_b[uVar24] ^ 0x1000) & 0x1fff) >> 0xc;
      } while( true );
    }
    if (__endptr != (char **)0x0) goto LAB_41d9ddc6;
  }
  if (pbVar6 != (byte *)0x0) {
    pbVar21 = pbVar27 + 1;
    if (*pbVar27 == *pbVar18) goto LAB_41d9ddfc;
    while( true ) {
      do {
        pbVar27 = pbVar21;
        pbVar21 = pbVar27 + 1;
      } while (*pbVar27 != *pbVar18);
LAB_41d9ddfc:
      if (pbVar18[1] == 0) break;
      pbVar20 = pbVar18 + 1;
      bVar14 = pbVar18[1];
      for (pbVar22 = pbVar21; *pbVar22 == bVar14; pbVar22 = pbVar22 + 1) {
        pbVar20 = pbVar20 + 1;
        bVar14 = *pbVar20;
        if (bVar14 == 0) goto LAB_41d9de80;
      }
    }
LAB_41d9de80:
    iVar10 = 0;
    pbVar27 = pbVar27 + (int)(pbVar6 + sVar4);
    if (ppcStack_418 == (char **)0x10) {
      if (uStack_3d0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)uStack_3d0 >> 2 | uStack_3d0._4_4_ << 0x1e) < pbVar6)
      goto LAB_41d9f386;
      pbVar18 = (byte *)((int)pbVar6 * 4);
      iVar10 = (uint)CARRY4((uint)pbVar6,(uint)pbVar6) * 2 +
               (uint)CARRY4((int)pbVar6 * 2,(int)pbVar6 * 2);
    }
    else {
      pbVar18 = pbVar6;
      if (uStack_3d0._4_4_ == -0x80000000 && (byte *)uStack_3d0 < pbVar6) {
LAB_41d9f386:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtod_l_internal");
      }
    }
    pbVar28 = pbVar28 + -(int)pbVar6;
    uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - iVar10) - (uint)((byte *)uStack_3d0 < pbVar18),
                          (int)(byte *)uStack_3d0 - (int)pbVar18);
  }
  if (ppcStack_418 == (char **)0x10) {
    uVar5 = (uint)*pbVar27;
    puVar12 = __loc->__ctype_b;
    uVar1 = puVar12[uVar5];
    while (-1 < (int)((uint)uVar1 << 0x13)) {
      pbVar27 = pbVar27 + 1;
      uVar5 = (uint)*pbVar27;
      uVar1 = puVar12[uVar5];
    }
    while (uVar5 == 0x30) {
      pbVar27 = pbVar27 + 1;
      uVar5 = (uint)*pbVar27;
    }
    uVar11 = uVar5 - 0x30;
    if (9 < uVar11) {
      uVar11 = __loc->__ctype_tolower[uVar5] - 0x57;
    }
    pbVar27 = pbVar27 + 1;
    uVar5 = *(uint *)(&DAT_41e3e438 + uVar11 * 4);
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtod_l_internal");
    }
    pcVar31 = (char *)(uVar11 << (0x15 - uVar5 & 0xff));
    iVar10 = 0x14 - uVar5;
    apcStack_3c8[1] = pcVar31;
    if ((-1 < uStack_3d0) &&
       (uVar11 = (-(int)(byte *)uStack_3d0 - 1U) - uVar5, uVar19 = uVar11 + 1,
       iVar15 = (((0x7fffffff - uStack_3d0._4_4_) - ((int)uVar5 >> 0x1f)) -
                (uint)(-(int)(byte *)uStack_3d0 - 1U < uVar5)) + (uint)(0xfffffffe < uVar11),
       uVar11 = iVar15 >> 0x1f & 3, iVar15 = iVar15 + (uint)CARRY4(uVar19,uVar11),
       iVar15 >> 2 == 0 && (byte *)(uVar19 + uVar11 >> 2 | iVar15 * 0x40000000) < pbVar7)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                    ,"strtod_l.c",0x45f,"____strtod_l_internal");
    }
    uVar5 = uVar5 - 1;
    pbVar18 = pbVar7 + -1;
    uVar11 = (int)pbVar18 * 4 + uVar5;
    iVar15 = (int)(byte *)uStack_3d0 + uVar11;
    iVar25 = uStack_3d0._4_4_ +
             (((pbVar7 != (byte *)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar18,(uint)pbVar18)) * 2 +
             (uint)CARRY4((int)pbVar18 * 2,(int)pbVar18 * 2) +
             ((int)uVar5 >> 0x1f) + (uint)CARRY4((int)pbVar18 * 4,uVar5) +
             (uint)CARRY4((uint)(byte *)uStack_3d0,uVar11);
    pbVar28 = pbVar28 + -1;
    uStack_3d0 = CONCAT44(iVar25,iVar15);
    if (pbVar28 != (byte *)0x0) {
      iVar34 = 1;
      while( true ) {
        uVar5 = (uint)*pbVar27;
        bVar38 = (puVar12[uVar5] & 0x1000) == 0;
        pbVar18 = pbVar27;
        if (bVar38) {
          pbVar18 = pbVar27 + sVar4;
        }
        pbVar27 = pbVar18 + 1;
        if (bVar38) {
          uVar5 = (uint)*pbVar18;
        }
        uVar11 = uVar5 - 0x30;
        if (9 < uVar11) {
          uVar11 = __loc->__ctype_tolower[uVar5] - 0x57;
        }
        if (iVar10 < 3) {
          pcVar8 = (char *)(uVar11 << (iVar10 + 0x1dU & 0xff));
          apcStack_3c8[iVar34] = (char *)(uVar11 >> (3U - iVar10 & 0xff) | (uint)pcVar31);
          if (iVar34 == 0) {
            uVar41 = 0;
            if (pbVar28 != (byte *)0x1) goto LAB_41d9ef8c;
            goto LAB_41d9ef98;
          }
          iVar10 = iVar10 + 0x1c;
          iVar34 = 0;
          apcStack_3c8[0] = pcVar8;
        }
        else {
          uVar5 = iVar10 - 3;
          iVar10 = iVar10 + -4;
          apcStack_3c8[iVar34] = (char *)((uint)pcVar31 | uVar11 << (uVar5 & 0xff));
        }
        pbVar28 = pbVar28 + -1;
        if (pbVar28 == (byte *)0x0) break;
        pcVar31 = apcStack_3c8[iVar34];
      }
      if (iVar34 == 0) goto LAB_41d9e61c;
    }
    apcStack_3c8[0] = (char *)0x0;
LAB_41d9e61c:
    uVar41 = FUN_41d9d390(apcStack_3c8,0,iVar15,iVar25,uVar17,0,0,0);
    return (double)CONCAT44(extraout_s1,uVar41);
  }
  if (uStack_3d0 < 0) {
    uVar5 = -(int)pbVar7;
    iVar10 = -(uint)(pbVar7 != (byte *)0x0);
    if ((int)((iVar10 - uStack_3d0._4_4_) - (uint)(uVar5 < (byte *)uStack_3d0)) < 0 !=
        (SBORROW4(iVar10,uStack_3d0._4_4_) !=
        SBORROW4(iVar10 - uStack_3d0._4_4_,(uint)(uVar5 < (byte *)uStack_3d0)))) goto LAB_41d9e2e0;
  }
  else {
    uVar5 = (int)pbVar28 - (int)pbVar7;
    uVar11 = (uint)(pbVar28 < pbVar7);
    iVar10 = -uVar11;
    if ((int)((uStack_3d0._4_4_ + uVar11) - (uint)((byte *)uStack_3d0 < uVar5)) < 0 !=
        (SBORROW4(uStack_3d0._4_4_,-uVar11) !=
        SBORROW4(uStack_3d0._4_4_ + uVar11,(uint)((byte *)uStack_3d0 < uVar5)))) {
LAB_41d9e2e0:
      uVar5 = (uint)(byte *)uStack_3d0;
      iVar10 = uStack_3d0._4_4_;
    }
  }
  bVar38 = (byte *)uStack_3d0 < uVar5;
  uStack_3d0._0_4_ = (byte *)((int)(byte *)uStack_3d0 - uVar5);
  uStack_3d0._4_4_ = (uStack_3d0._4_4_ - iVar10) - (uint)bVar38;
  pbVar7 = pbVar7 + uVar5;
  iVar10 = -(uint)((byte *)0x135 < pbVar7);
  bVar38 = 0x135U - (int)pbVar7 < (byte *)uStack_3d0;
  uVar43 = VectorShiftRight(CONCAT44(pbVar7,pbVar7),0x20);
  if ((int)((iVar10 - uStack_3d0._4_4_) - (uint)bVar38) < 0 !=
      (SBORROW4(iVar10,uStack_3d0._4_4_) != SBORROW4(iVar10 - uStack_3d0._4_4_,(uint)bVar38))) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar42 = -1.79769313486232e+308;
    if (uVar17 == 0) {
      dVar42 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
    return dVar42 * 1.79769313486232e+308;
  }
  if ((int)((-1 - uStack_3d0._4_4_) - (uint)(0xfffffebbU < (byte *)uStack_3d0)) < 0 ==
      (SBORROW4(-1,uStack_3d0._4_4_) !=
      SBORROW4(-1 - uStack_3d0._4_4_,(uint)(0xfffffebbU < (byte *)uStack_3d0)))) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar42 = -2.2250738585072014e-308;
    if (uVar17 == 0) {
      dVar42 = 2.2250738585072014e-308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
    return dVar42 * 2.2250738585072014e-308;
  }
  if (pbVar7 == (byte *)0x0) {
    ppcStack_418 = (char **)0x0;
LAB_41d9df2a:
    uVar5 = (uint)(byte *)uStack_3d0;
    if (pbVar7 < pbVar28) {
      iVar10 = uStack_3d0._4_4_ + (0xfffffebb < (byte *)uStack_3d0);
      bVar38 = iVar10 == 0;
      if (iVar10 == 0) {
        bVar38 = (int)(byte *)uStack_3d0 + 0x144U < 0x145;
      }
      if (bVar38) {
        if ((int)ppcStack_418 < 1) {
          if ((pbVar7 != (byte *)0x0) || (*pbVar27 == 0x30)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,
                          "____strtod_l_internal");
          }
          uVar11 = 1 - (int)(byte *)uStack_3d0;
          iVar10 = FUN_41e2f6a8(uVar11 * 10,
                                ((-(uint)(1 < (byte *)uStack_3d0) - uStack_3d0._4_4_) * 5 +
                                 (uint)CARRY4(uVar11,uVar11) * 2 +
                                 (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
                                (uint)CARRY4(uVar11 * 4,uVar11)) * 2 +
                                (uint)CARRY4(uVar11 * 5,uVar11 * 5),3,0);
          if (iVar10 + 0x36 < 0x435) {
            uStack_410._0_4_ = (char **)(uVar5 + iVar10 + 0x36);
          }
          else {
            uStack_410._0_4_ = (char **)(uVar5 + 0x434);
          }
          if ((int)(char **)uStack_410 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtod_l_internal");
          }
        }
        else {
          if (pbVar7 == (byte *)0x0 || ((byte *)uStack_3d0 != (byte *)0x0 || uStack_3d0._4_4_ != 0))
          {
                    /* WARNING: Subroutine does not return */
            __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtod_l_internal");
          }
          uVar5 = 0;
          uStack_410._0_4_ = (char **)(0x36 - (int)ppcStack_418);
        }
        iVar15 = (int)(char **)uStack_410 >> 0x1f;
        pbStack_408 = (byte *)uVar43;
        iStack_404 = (int)((ulonglong)uVar43 >> 0x20);
        iVar10 = -(uint)(pbVar28 < pbStack_408) - iStack_404;
        bVar38 = (uint)((int)pbVar28 - (int)pbStack_408) < (char **)uStack_410;
        if ((int)((iVar10 - iVar15) - (uint)bVar38) < 0 !=
            (SBORROW4(iVar10,iVar15) != SBORROW4(iVar10 - iVar15,(uint)bVar38))) {
          uStack_410._0_4_ = (char **)((int)pbVar28 - (int)pbVar7);
          iVar15 = (int)(char **)uStack_410 >> 0x1f;
        }
        ppcVar29 = apcStack_3c8 + 2;
        pbVar18 = pbStack_408 + (int)(char **)uStack_410;
        iVar10 = iStack_404 + iVar15 + (uint)CARRY4((uint)pbStack_408,(uint)(char **)uStack_410);
        if ((int)(uint)(pbVar18 < pbVar28) <= iVar10) {
          uStack_410._0_4_ = (char **)((int)pbVar28 - (int)pbVar7);
        }
        bVar38 = iVar10 < (int)(uint)(pbVar18 < pbVar28);
        uVar5 = (int)(char **)uStack_410 - uVar5;
        ppcVar13 = apcStack_1f4;
        puVar30 = &DAT_41e3e550;
        uVar11 = 1;
        iVar10 = 0;
        ppcVar23 = ppcVar13;
        ppcVar9 = ppcVar29;
        do {
          while( true ) {
            __dest = ppcVar23;
            ppcVar23 = __dest;
            if ((uVar11 & uVar5) != 0) break;
LAB_41d9e016:
            uVar11 = uVar11 << 1;
            puVar30 = puVar30 + 4;
            if (uVar5 == 0) goto LAB_41d9e068;
          }
          uVar5 = uVar5 ^ uVar11;
          if (iVar10 == 0) {
            iVar10 = puVar30[-3] + -2;
            memcpy(__dest,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,iVar10 * 4);
            goto LAB_41d9e016;
          }
          iVar15 = FUN_41da24e8(ppcVar9,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,puVar30[-3] + -2,
                                __dest,iVar10);
          iVar10 = iVar10 + puVar30[-3] + -2;
          ppcVar23 = ppcVar9;
          if (iVar15 != 0) {
            ppcVar9 = __dest;
            goto LAB_41d9e016;
          }
          iVar10 = iVar10 + -1;
          uVar11 = uVar11 << 1;
          puVar30 = puVar30 + 4;
          ppcVar9 = __dest;
        } while (uVar5 != 0);
LAB_41d9e068:
        pcVar31 = (char *)0x0;
        if (ppcVar23 == ppcVar29) {
          memcpy(ppcVar13,ppcVar29,iVar10 << 2);
        }
        iVar15 = iVar10 + -1;
        FUN_41d9d6ac(pbVar27,(char **)uStack_410,ppcVar29,&iStack_3d4,&uStack_3d0,sVar4,0);
        iVar25 = LZCOUNT(ppcVar13[iVar15]);
        if (iVar25 != 0) {
          FUN_41da2000(ppcVar13,ppcVar13,iVar10,iVar25);
          pcVar8 = (char *)FUN_41da2000(ppcVar29,ppcVar29,iStack_3d4,iVar25);
          if (pcVar8 != (char *)0x0) {
            ppcVar29[iStack_3d4] = pcVar8;
            iStack_3d4 = iStack_3d4 + 1;
          }
        }
        pcVar8 = apcStack_3c8[0];
        uStack_410 = VectorShiftRight(CONCAT44(ppcStack_418,ppcStack_418),0x20);
        uStack_3d0 = uStack_410;
        if (iVar10 == 1) {
          bVar37 = iStack_3d4 == 1 && apcStack_3c8[2] < apcStack_1f4[0];
          if (iStack_3d4 != 1 || apcStack_3c8[2] >= apcStack_1f4[0]) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtod_l_internal");
          }
          bVar3 = false;
          pcStack_3fc = apcStack_3c8[1];
          pcVar31 = apcStack_3c8[2];
          bVar40 = false;
          do {
            uVar43 = FUN_41e2f064(pcVar31,(uint)apcStack_1f4[0] >> 0x10);
            iVar25 = (int)((ulonglong)uVar43 >> 0x20);
            iVar15 = (int)uVar43;
            pcVar26 = (char *)(iVar25 * 0x10000);
            pcVar31 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * iVar15);
            iVar10 = iVar15;
            if ((char *)(iVar25 * 0x10000) < pcVar31) {
              bVar39 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar26);
              pcVar26 = apcStack_1f4[0] + (int)pcVar26;
              iVar10 = iVar15 + -1;
              if (pcVar26 < pcVar31 && !bVar39) {
                iVar10 = iVar15 + -2;
                pcVar26 = pcVar26 + (int)apcStack_1f4[0];
              }
            }
            uVar43 = FUN_41e2f064((int)pcVar26 - (int)pcVar31,(uint)apcStack_1f4[0] >> 0x10);
            iVar15 = (int)((ulonglong)uVar43 >> 0x20);
            uVar11 = (uint)uVar43;
            pcVar26 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * uVar11);
            pcVar31 = (char *)(iVar15 * 0x10000);
            uVar5 = uVar11;
            if ((char *)(iVar15 * 0x10000) < pcVar26) {
              bVar39 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar31);
              pcVar31 = apcStack_1f4[0] + (int)pcVar31;
              uVar5 = uVar11 - 1;
              if (pcVar31 < pcVar26 && !bVar39) {
                uVar5 = uVar11 - 2;
                pcVar31 = pcVar31 + (int)apcStack_1f4[0];
              }
            }
            pcVar31 = pcVar31 + -(int)pcVar26;
            pcVar26 = (char *)(uVar5 | iVar10 << 0x10);
            if (ppcStack_418 == (char **)0x0) {
              uVar5 = 0x20;
              if (pcVar26 != (char *)0x0) {
                uVar5 = LZCOUNT(pcVar26);
                ppcStack_418 = (char **)(0x20 - uVar5);
              }
              uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar5),
                                    (int)(char **)uStack_410 - uVar5);
              pcStack_3fc = (char *)0x0;
              bVar3 = bVar37;
            }
            else {
              if (0x15 < (int)ppcStack_418) {
                if (bVar40) {
                  if (bVar3) {
                    uStack_3d0 = uStack_410;
                  }
                  apcStack_3c8[1] = pcStack_3fc;
                  apcStack_3c8[0] = pcVar8;
                }
                else if (bVar3) {
                  uStack_3d0 = uStack_410;
                }
                iVar10 = 0x35 - (int)ppcStack_418;
                if (iVar10 != 0) {
                  FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar10);
                  apcStack_3c8[0] =
                       (char *)((uint)pcVar26 >> (0x20U - iVar10 & 0xff) | (uint)apcStack_3c8[0]);
                }
                bVar38 = bVar38 || pcVar31 != (char *)0x0;
                uVar41 = FUN_41d9d390(apcStack_3c8,bVar38,(int)(byte *)uStack_3d0 + -1,
                                      uStack_3d0._4_4_ + -1 +
                                      (uint)((byte *)uStack_3d0 != (byte *)0x0),uVar17,pcVar26,
                                      (int)ppcStack_418 + -0x16,bVar38);
                return (double)CONCAT44(extraout_s1_03,uVar41);
              }
              ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
              pcStack_3fc = pcVar8;
            }
            pcVar8 = pcVar26;
            bVar40 = bVar37;
          } while( true );
        }
        uStack_3d0._4_4_ = (uint)((ulonglong)uStack_410 >> 0x20);
        if (iVar10 == 2) {
          if (iStack_3d4 < 2) {
            if (apcStack_3c8[2] < apcStack_1f4[1]) {
              if ((int)ppcStack_418 < 1) {
                uStack_3d0 = CONCAT44(uStack_3d0._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                                      (int)(char **)uStack_410 - 0x20);
                pcVar8 = apcStack_3c8[2];
                apcStack_3c8[2] = (char *)0x0;
              }
              else {
                if ((int)ppcStack_418 < 0x16) {
                  iVar10 = 0;
                  apcStack_3c8[0] = (char *)0x0;
                  apcStack_3c8[1] = pcVar8;
                }
                else {
                  iVar10 = 0x35 - (int)ppcStack_418;
                  if (iVar10 != 0) {
                    FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar10);
                    ppcVar13 = extraout_r1;
                  }
                }
                ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
                pcVar8 = apcStack_3c8[2];
                if (0x35 < (int)ppcStack_418) {
                  pcVar26 = (char *)0x0;
LAB_41d9eb0e:
                  if ((bVar38 || pcVar31 != (char *)0x0) || pcVar8 != (char *)0x0) {
                    ppcVar13 = (char **)0x1;
                  }
                  if ((!bVar38 && pcVar31 == (char *)0x0) && pcVar8 == (char *)0x0) {
                    ppcVar13 = (char **)0x0;
                  }
                  uStack_410._0_4_ = (char **)uStack_3d0;
                  uStack_410._4_4_ = (int)((ulonglong)uStack_3d0 >> 0x20);
                  uVar41 = FUN_41d9d390(apcStack_3c8,ppcVar13,(int)(char **)uStack_410 + -1,
                                        uStack_410._4_4_ + -1 +
                                        (uint)((char **)uStack_410 != (char **)0x0),uVar17,pcVar26,
                                        0x1f - iVar10,ppcVar13);
                  return (double)CONCAT44(extraout_s1_02,uVar41);
                }
                apcStack_3c8[2] = (char *)0x0;
              }
            }
            else {
              pcVar8 = (char *)0x0;
            }
          }
          else {
            pcVar8 = apcStack_3c8[3];
          }
          pcStack_3f8 = apcStack_3c8[1];
          pcStack_400 = apcStack_3c8[0];
          bVar37 = false;
          bVar3 = false;
          pcVar31 = apcStack_3c8[2];
          uStack_410 = uStack_3d0;
          if (apcStack_1f4[1] != pcVar8) goto LAB_41d9edd0;
LAB_41d9ed98:
          pcVar8 = pcVar31 + (int)apcStack_1f4[1];
          if (!CARRY4((uint)pcVar31,(uint)apcStack_1f4[1])) {
            if (apcStack_1f4[0] == (char *)0x0) {
              pcVar31 = (char *)0x0;
            }
            else {
              pcVar31 = apcStack_1f4[0] + -1;
            }
            lVar44 = CONCAT44(pcVar31,-(int)apcStack_1f4[0]);
            pcVar26 = (char *)0xffffffff;
            goto LAB_41d9ee50;
          }
          pcVar8 = pcVar8 + -(int)apcStack_1f4[0];
          pcVar26 = (char *)0xffffffff;
          pcVar31 = apcStack_1f4[0];
          if (ppcStack_418 != (char **)0x0) goto LAB_41d9ee94;
          ppcStack_418 = (char **)0x20;
          pcStack_400 = (char *)0xffffffff;
LAB_41d9edbe:
          bVar37 = true;
          pcStack_3f8 = (char *)0x0;
          do {
            bVar3 = true;
            if (apcStack_1f4[1] == pcVar8) goto LAB_41d9ed98;
LAB_41d9edd0:
            uVar43 = FUN_41e2f064(pcVar8,(uint)apcStack_1f4[1] >> 0x10);
            iVar10 = (int)uVar43;
            pcVar26 = (char *)((uint)pcVar31 >> 0x10 | (int)((ulonglong)uVar43 >> 0x20) << 0x10);
            pcVar8 = (char *)(iVar10 * ((uint)apcStack_1f4[1] & 0xffff));
            if (pcVar26 < pcVar8) {
              bVar40 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar26);
              pcVar26 = apcStack_1f4[1] + (int)pcVar26;
              if (pcVar26 < pcVar8 && !bVar40) {
                iVar10 = iVar10 + -2;
                pcVar26 = pcVar26 + (int)apcStack_1f4[1];
              }
              else {
                iVar10 = iVar10 + -1;
              }
            }
            uVar43 = FUN_41e2f064((int)pcVar26 - (int)pcVar8,(uint)apcStack_1f4[1] >> 0x10);
            uVar5 = (uint)uVar43;
            pcVar33 = (char *)(uVar5 * ((uint)apcStack_1f4[1] & 0xffff));
            pcVar8 = (char *)((uint)pcVar31 & 0xffff | (int)((ulonglong)uVar43 >> 0x20) << 0x10);
            if (pcVar8 < pcVar33) {
              bVar40 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar8);
              pcVar8 = apcStack_1f4[1] + (int)pcVar8;
              if (pcVar8 < pcVar33 && !bVar40) {
                uVar5 = uVar5 - 2;
                pcVar8 = pcVar8 + (int)apcStack_1f4[1];
              }
              else {
                uVar5 = uVar5 - 1;
              }
            }
            pcVar26 = (char *)(uVar5 | iVar10 << 0x10);
            pcVar8 = pcVar8 + -(int)pcVar33;
            lVar44 = ZEXT48(apcStack_1f4[0]) * ZEXT48(pcVar26);
LAB_41d9ee50:
            do {
              pcVar33 = (char *)((ulonglong)lVar44 >> 0x20);
              pcVar31 = (char *)lVar44;
              if ((pcVar33 <= pcVar8) && (pcVar31 == (char *)0x0 || pcVar33 != pcVar8)) break;
              lVar44 = CONCAT44((int)pcVar33 - (uint)(pcVar31 < apcStack_1f4[0]),
                                (int)pcVar31 - (int)apcStack_1f4[0]);
              bVar40 = CARRY4((uint)pcVar8,(uint)apcStack_1f4[1]);
              pcVar8 = pcVar8 + (int)apcStack_1f4[1];
              pcVar26 = pcVar26 + -1;
            } while (!bVar40);
            ppcVar13 = (char **)((ulonglong)lVar44 >> 0x20);
            pcVar31 = (char *)-(int)lVar44;
            pcVar8 = pcVar8 + (-(uint)((int)lVar44 != 0) - (int)ppcVar13);
            if (ppcStack_418 == (char **)0x0) goto code_r0x41d9ee7c;
LAB_41d9ee94:
            ppcStack_3f4 = apcStack_3c8;
            if (0x15 < (int)ppcStack_418) {
              if (bVar3) {
                apcStack_3c8[0] = pcStack_400;
                if (bVar37) {
                  uStack_3d0 = uStack_410;
                }
                apcStack_3c8[1] = pcStack_3f8;
              }
              else if (bVar37) {
                uStack_3d0 = uStack_410;
              }
              iVar10 = 0x35 - (int)ppcStack_418;
              if (iVar10 != 0) {
                FUN_41da2000(ppcStack_3f4,ppcStack_3f4,2,iVar10);
                apcStack_3c8[0] =
                     (char *)((uint)pcVar26 >> (0x20U - iVar10 & 0xff) | (uint)apcStack_3c8[0]);
                ppcVar13 = extraout_r1_00;
              }
              goto LAB_41d9eb0e;
            }
            ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
            pcStack_3f8 = pcStack_400;
            pcStack_400 = pcVar26;
          } while( true );
        }
        pcVar33 = ppcVar13[iVar10 + -2];
        pcVar26 = ppcVar13[iVar15];
        iVar25 = FUN_41da15b8(ppcVar29,ppcVar13 + (iVar10 - iStack_3d4));
        pcVar8 = apcStack_3c8[0];
        if (0 < iVar25) {
          ppcVar29[iStack_3d4] = (char *)0x0;
          iStack_3d4 = iStack_3d4 + 1;
        }
        if (iStack_3d4 < iVar10) {
          iVar25 = iVar10 - iStack_3d4;
          if ((int)ppcStack_418 < 1) {
            uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - (iVar25 * 0x20 >> 0x1f)) -
                                  (uint)((byte *)uStack_3d0 < (uint)(iVar25 * 0x20)),
                                  (int)(byte *)uStack_3d0 + iVar25 * -0x20);
          }
          else {
            iVar34 = (int)ppcStack_418 + iVar25 * 0x20;
            if (iVar34 < 0x36) {
              if (iVar25 != 1) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("empty == 1","strtod_l.c",0x687,"____strtod_l_internal");
              }
              apcStack_3c8[0] = (char *)0x0;
              apcStack_3c8[1] = pcVar8;
              ppcStack_418 = (char **)iVar34;
            }
            else {
              pcVar31 = (char *)(0x35 - (int)ppcStack_418);
              if ((int)pcVar31 < 0x20) {
                if (pcVar31 == (char *)0x0) {
                  ppcStack_418 = (char **)iVar34;
                }
                else {
                  FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar31);
                  ppcStack_418 = (char **)iVar34;
                }
              }
              else {
                FUN_41da2000(apcStack_3c8 + 1,apcStack_3c8,1,(uint)pcVar31 & 0x1f);
                apcStack_3c8[0] = (char *)0x0;
                ppcStack_418 = (char **)iVar34;
              }
            }
          }
          uStack_410._0_4_ = apcStack_3c8 + 1;
          if (0 < iStack_3d4) {
            ppcVar23 = ppcVar29 + iStack_3d4;
            ppcVar9 = ppcVar29 + iVar25 + iStack_3d4 + 1;
            do {
              ppcVar23 = ppcVar23 + -1;
              ppcVar9 = ppcVar9 + -1;
              *ppcVar9 = *ppcVar23;
            } while (ppcVar29 != ppcVar23);
          }
          do {
            uStack_410._0_4_ = (char **)uStack_410 + 1;
            *(char **)uStack_410 = (char *)0x0;
          } while (ppcVar29 + iVar25 != (char **)uStack_410);
          pcVar8 = ppcVar29[iVar10];
          ppcVar13[iVar10] = (char *)0x0;
          if (0x35 < (int)ppcStack_418) {
            pcVar32 = (char *)0x0;
LAB_41d9e798:
            if (-1 < iVar10) {
              ppcVar29 = ppcVar29 + iVar10 + 1;
              do {
                ppcVar29 = ppcVar29 + -1;
                if (*ppcVar29 != (char *)0x0) break;
                bVar37 = iVar10 != 0;
                iVar10 = iVar10 + -1;
              } while (bVar37);
            }
            uVar41 = FUN_41d9d390(apcStack_3c8,uVar17,(int)(byte *)uStack_3d0 + -1,
                                  uStack_3d0._4_4_ + -1 + (uint)((byte *)uStack_3d0 != (byte *)0x0),
                                  uVar17,pcVar32,0x1f - (int)pcVar31,-1 < iVar10 || bVar38);
            return (double)CONCAT44(extraout_s1_00,uVar41);
          }
        }
        else {
          if (iVar10 != iStack_3d4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtod_l_internal");
          }
          if (0 < iVar10) {
            ppcVar23 = ppcVar29 + iVar10;
            do {
              ppcVar9 = ppcVar23 + -1;
              *ppcVar23 = ppcVar23[-1];
              ppcVar23 = ppcVar9;
            } while (ppcVar29 != ppcVar9);
          }
          apcStack_3c8[2] = (char *)0x0;
          pcVar8 = ppcVar29[iVar10];
          ppcVar13[iVar10] = (char *)0x0;
        }
LAB_41d9e18e:
        if (pcVar26 == pcVar8) {
          pcVar31 = (char *)0xffffffff;
          goto LAB_41d9e198;
        }
LAB_41d9e21c:
        uVar43 = FUN_41e2f064(pcVar8,(uint)pcVar26 >> 0x10);
        iVar25 = (int)uVar43;
        pcVar32 = ppcVar29[iVar15];
        pcVar8 = (char *)((uint)pcVar32 >> 0x10 | (int)((ulonglong)uVar43 >> 0x20) << 0x10);
        pcVar31 = (char *)(iVar25 * ((uint)pcVar26 & 0xffff));
        if (pcVar8 < pcVar31) {
          bVar37 = CARRY4((uint)pcVar26,(uint)pcVar8);
          pcVar8 = pcVar26 + (int)pcVar8;
          if (pcVar8 < pcVar31 && !bVar37) {
            iVar25 = iVar25 + -2;
            pcVar8 = pcVar8 + (int)pcVar26;
          }
          else {
            iVar25 = iVar25 + -1;
          }
        }
        uVar43 = FUN_41e2f064((int)pcVar8 - (int)pcVar31,(uint)pcVar26 >> 0x10);
        uVar5 = (uint)uVar43;
        pcVar35 = (char *)(uVar5 * ((uint)pcVar26 & 0xffff));
        pcVar8 = (char *)((uint)pcVar32 & 0xffff | (int)((ulonglong)uVar43 >> 0x20) << 0x10);
        if (pcVar8 < pcVar35) {
          bVar37 = CARRY4((uint)pcVar26,(uint)pcVar8);
          pcVar8 = pcVar26 + (int)pcVar8;
          if (pcVar8 < pcVar35 && !bVar37) {
            uVar5 = uVar5 - 2;
            pcVar8 = pcVar8 + (int)pcVar26;
          }
          else {
            uVar5 = uVar5 - 1;
          }
        }
        pcVar31 = (char *)(uVar5 | iVar25 << 0x10);
        pcVar8 = pcVar8 + -(int)pcVar35;
        lVar44 = ZEXT48(pcVar33) * ZEXT48(pcVar31);
        while( true ) {
          pcVar32 = (char *)((ulonglong)lVar44 >> 0x20);
          pcVar35 = (char *)lVar44;
          if ((pcVar32 <= pcVar8) && ((pcVar32 != pcVar8 || (pcVar35 <= ppcVar29[iVar10 + -2]))))
          break;
          bVar37 = CARRY4((uint)pcVar8,(uint)pcVar26);
          pcVar8 = pcVar8 + (int)pcVar26;
          pcVar31 = pcVar31 + -1;
          if (bVar37) break;
          if (pcVar35 < pcVar33) {
            pcVar32 = pcVar32 + -1;
          }
          lVar44 = CONCAT44(pcVar32,(int)pcVar35 - (int)pcVar33);
        }
LAB_41d9e198:
        do {
          ppcVar9 = (char **)FUN_41da2e40(ppcVar29,ppcVar13,iVar10 + 1,pcVar31);
          ppcVar23 = (char **)ppcVar29[iVar10];
          pcVar32 = pcVar31;
          if (ppcVar23 != ppcVar9) {
            iVar25 = FUN_41da1510(ppcVar29,ppcVar29,ppcVar13,iVar10);
            if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtod_l_internal");
            }
            pcVar32 = pcVar31 + -1;
            ppcVar23 = extraout_r3_00;
          }
          pcVar8 = ppcVar29[iVar15];
          if (0 < iVar15) {
            ppcVar23 = ppcVar29 + iVar10 + 0x3fffffff;
          }
          ppcVar29[iVar10] = pcVar8;
          if (0 < iVar15) {
            do {
              ppcVar9 = ppcVar23 + -1;
              *ppcVar23 = *ppcVar9;
              ppcVar23 = ppcVar9;
            } while (ppcVar29 != ppcVar9);
          }
          apcStack_3c8[2] = (char *)0x0;
          if (ppcStack_418 != (char **)0x0) {
            if ((int)ppcStack_418 < 0x16) {
              ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
              apcStack_3c8[1] = apcStack_3c8[0];
              apcStack_3c8[0] = pcVar32;
              goto LAB_41d9e18e;
            }
            pcVar31 = (char *)(0x35 - (int)ppcStack_418);
            if (pcVar31 != (char *)0x0) {
              FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar31);
              apcStack_3c8[0] =
                   (char *)((uint)pcVar32 >> (0x20U - (int)pcVar31 & 0xff) | (uint)apcStack_3c8[0]);
            }
            goto LAB_41d9e798;
          }
          uVar43 = 0x20;
          if (pcVar32 != (char *)0x0) {
            iVar25 = LZCOUNT(pcVar32);
            ppcStack_418 = (char **)(0x20 - iVar25);
            uVar43 = VectorShiftRight(CONCAT44(iVar25,iVar25),0x20);
          }
          apcStack_3c8[1] = (char *)0x0;
          uStack_3d0 = VectorSub(uStack_3d0,uVar43,8);
          apcStack_3c8[0] = pcVar32;
          if (pcVar26 != pcVar8) goto LAB_41d9e21c;
          pcVar31 = (char *)0xffffffff;
        } while( true );
      }
    }
                    /* WARNING: Subroutine does not return */
    __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                  "strtod_l.c",0x54e,"____strtod_l_internal");
  }
  ppcVar29 = apcStack_3c8 + 2;
  pbVar27 = (byte *)FUN_41d9d6ac(pbVar27,pbVar7,ppcVar29,&iStack_3d4,&uStack_3d0,sVar4,0);
  if ((int)uStack_3d0._4_4_ < (int)(uint)((byte *)uStack_3d0 == (byte *)0x0)) {
    iVar10 = iStack_3d4;
  }
  else {
    puVar30 = &DAT_41e3e550;
    uVar5 = 1;
    iVar10 = iStack_3d4;
    ppcVar23 = apcStack_1f4;
    ppcVar13 = ppcVar29;
    while( true ) {
      while( true ) {
        ppcStack_418 = ppcVar23;
        if (!((uVar5 & (uint)(byte *)uStack_3d0) == 0 &&
             ((int)uVar5 >> 0x1f & uStack_3d0._4_4_) == 0)) break;
        puVar30 = puVar30 + 4;
        uVar5 = uVar5 << 1;
        ppcVar23 = ppcStack_418;
      }
      uStack_3d0._0_4_ = (byte *)(uVar5 ^ (uint)(byte *)uStack_3d0);
      uStack_3d0._4_4_ = (int)uVar5 >> 0x1f ^ uStack_3d0._4_4_;
      iVar15 = puVar30[-3] + -2;
      if (iVar10 < iVar15) {
        iVar10 = FUN_41da24e8(ppcStack_418,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,iVar15,ppcVar13,
                              iVar10);
      }
      else {
        iVar10 = FUN_41da24e8(ppcStack_418,ppcVar13,iVar10,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,
                              iVar15);
      }
      iStack_3d4 = iStack_3d4 + iVar15;
      if (iVar10 == 0) {
        iStack_3d4 = iStack_3d4 + -1;
      }
      iVar10 = iStack_3d4;
      uVar5 = uVar5 << 1;
      puVar30 = puVar30 + 4;
      if ((byte *)uStack_3d0 == (byte *)0x0 && uStack_3d0._4_4_ == 0) break;
      ppcVar23 = ppcVar13;
      ppcVar13 = ppcStack_418;
    }
    if (ppcStack_418 == apcStack_1f4) {
      memcpy(ppcVar29,ppcStack_418,iStack_3d4 << 2);
    }
  }
  iVar15 = iVar10 + -1;
  ppcStack_418 = (char **)(iVar10 * 0x20 - LZCOUNT(ppcVar29[iVar15]));
  if (0x400 < (int)ppcStack_418) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    dVar42 = -1.79769313486232e+308;
    if (uVar17 == 0) {
      dVar42 = 1.79769313486232e+308;
    }
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
    return dVar42 * 1.79769313486232e+308;
  }
  if (0x35 < (int)ppcStack_418) {
    iVar10 = (int)((int)ppcStack_418 - 0x35U) >> 5;
    uVar5 = (int)ppcStack_418 - 0x35U & 0x1f;
    if (uVar5 == 0) {
      iVar34 = 0x1f;
      apcStack_3c8[0] = apcStack_3c8[iVar10 + 2];
      apcStack_3c8[1] = apcStack_3c8[iVar10 + 3];
      iVar10 = iVar10 + -1;
    }
    else {
      iVar34 = uVar5 - 1;
      iVar25 = iVar10;
      if (iVar10 < iVar15) {
        apcStack_3c8[0] =
             (char *)((uint)ppcVar29[iVar10] >> uVar5 |
                     (int)ppcVar29[iVar10 + 1] << (0x20 - uVar5 & 0xff));
        if (iVar10 + 1 < iVar15) {
          apcStack_3c8[1] =
               (char *)((int)ppcVar29[iVar10 + 2] << (0x20 - uVar5 & 0xff) |
                       (uint)ppcVar29[iVar10 + 1] >> uVar5);
        }
        iVar25 = iVar15;
        if (1 < iVar15 - iVar10) goto LAB_41d9f02c;
      }
      apcStack_3c8[1] = (char *)((uint)ppcVar29[iVar25] >> uVar5);
    }
LAB_41d9f02c:
    if (apcStack_3c8[2] == (char *)0x0) {
      iVar15 = 0;
      ppcVar13 = apcStack_3c8 + 3;
      do {
        pcVar31 = *ppcVar13;
        iVar15 = iVar15 + 1;
        ppcVar13 = ppcVar13 + 1;
      } while (pcVar31 == (char *)0x0);
    }
    else {
      iVar15 = 0;
    }
    uVar41 = FUN_41d9d390(apcStack_3c8,uVar17,(int)ppcStack_418 + -1,(int)ppcStack_418 + -1 >> 0x1f,
                          uVar17,ppcVar29[iVar10],iVar34,pbVar7 < pbVar28 || iVar15 < iVar10);
    return (double)CONCAT44(extraout_s1_06,uVar41);
  }
  if (pbVar28 != pbVar7) {
    memcpy(apcStack_3c8,ppcVar29,iVar10 << 2);
    if (iVar10 < 2) {
      apcStack_3c8[iVar10] = (char *)0x0;
    }
    goto LAB_41d9df2a;
  }
  uVar11 = (int)ppcStack_418 - 1;
  uVar5 = uVar11 & 0x1f;
  if (-1 < (int)-uVar11) {
    uVar5 = -(-uVar11 & 0x1f);
  }
  if (uVar5 == 0x14) {
    iVar15 = 2 - iVar10;
    memcpy(apcStack_3c8 + iVar15,ppcVar29,iVar10 << 2);
  }
  else {
    if ((int)uVar5 < 0x14) {
      FUN_41da2000(apcStack_3c8 + (2 - iVar10),ppcVar29,iVar10,0x14 - uVar5);
      if ((0 < 2 - iStack_3d4) && (apcStack_3c8[0] = (char *)0x0, 2 - iStack_3d4 != 1)) {
        apcStack_3c8[1] = (char *)0x0;
      }
      goto LAB_41d9e9ae;
    }
    if (1 < iVar10) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("numsize < RETURN_LIMB_SIZE","strtod_l.c",0x524,"____strtod_l_internal");
    }
    pcVar31 = (char *)FUN_41da2044(apcStack_3c8 + (2 - iVar10),ppcVar29,iVar10,uVar5 - 0x14);
    iVar15 = 1 - iStack_3d4;
    apcStack_3c8[iVar15] = pcVar31;
  }
  if ((0 < iVar15) && (apcStack_3c8[0] = (char *)0x0, iVar15 != 1)) {
    apcStack_3c8[0] = (char *)0x0;
    apcStack_3c8[1] = (char *)0x0;
  }
LAB_41d9e9ae:
  uVar41 = FUN_41d9d390(apcStack_3c8,0,uVar11,(int)uVar11 >> 0x1f,uVar17,0,0,0);
  return (double)CONCAT44(extraout_s1_01,uVar41);
}
