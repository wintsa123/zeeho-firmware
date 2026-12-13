// 功能：功能未能确认；在 .text 按 Thumb 复核，有指令重叠，正文不完整。
// 名称：FUN_00015a2c
// 地址：0x15a2c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x00015a8a) overlaps instruction at (ram,0x00015a88)
    */
/* WARNING: Control flow encountered bad instruction data */

uint FUN_00015a2c(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  char extraout_r1;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint unaff_r5;
  uint uVar7;
  undefined4 unaff_r6;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  uint uVar10;
  char *unaff_r8;
  int unaff_r9;
  double *pdVar11;
  int unaff_r10;
  bool bVar12;
  uint in_fpscr;
  double in_d0;
  double dVar13;
  double dVar14;
  double unaff_d8;
  double unaff_d9;
  double unaff_d10;
  double unaff_d11;
  double unaff_d12;
  double unaff_d13;
  double adStack_414 [128];

  dVar13 = (double)CONCAT44(unaff_r7,unaff_r6);
  pcVar5 = (char *)*param_3;
  for (uVar10 = *param_4; uVar10 < param_2; uVar10 = uVar10 + 1) {
    uVar7 = (uint)*(byte *)(param_1 + uVar10);
    if (0x39 < uVar7) goto LAB_00015a88;
    switch(uVar7) {
    case 0x2b:
      uVar7 = 4;
      break;
    default:
      goto switchD_00015a46_caseD_2c;
    case 0x2d:
      uVar7 = 0x84;
      break;
    case 0x2e:
      uVar7 = 0x10;
      break;
    case 0x30:
      uVar7 = 8;
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar7 = 0x108;
    }
    while (uVar8 = (uint)pcVar5 & 3 | uVar7 & 0x3c, uVar8 < 0x11) {
      if (uVar8 < 4) goto switchD_00015a46_caseD_2c;
      iVar9 = uVar8 - 4;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(uVar8) {
      case 0:
        goto switchD_00015a76_caseD_0;
      case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: This code block may not be properly labeled as switch case */
        halt_baddata();
      case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
        uVar10 = (int)param_4 << 0x17;
LAB_00015a88:
        if ((uVar7 & 0xdf) != 0x45) goto switchD_00015a46_caseD_2c;
        uVar7 = 0x20;
        break;
      case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
        if (((uint)pcVar5 & 0x10) != 0) goto switchD_00015a46_caseD_2c;
        if (((uint)pcVar5 & 8) == 0) {
          pcVar5 = (char *)((uint)pcVar5 & 0x1c0 | uVar7 | 1);
        }
        else {
          pcVar5 = (char *)((uint)pcVar5 | uVar7);
        }
        goto LAB_00015ac0;
      default:
        goto switchD_00015a46_caseD_2c;
      }
    }
    if (((uVar8 != 0x20) && (uVar8 != 0x21)) || (-1 < (int)pcVar5 << 0x1c)) break;
    pcVar5 = (char *)((uint)pcVar5 & 0x1c0 | 2);
LAB_00015ac0:
  }
switchD_00015a46_caseD_2c:
  *param_3 = pcVar5;
  *param_4 = uVar10;
  return ((uint)pcVar5 & 0xf) >> 3;
switchD_00015a76_caseD_0:
  while( true ) {
                    /* WARNING: This code block may not be properly labeled as switch case */
    if ((int)param_4 < unaff_r9) {
      in_d0 = modf(in_d0 * unaff_d9,adStack_414 + 0x81);
    }
    else {
      dVar13 = floor(in_d0 * unaff_d9 + unaff_d13);
      uVar8 = in_fpscr & 0xfffffff | (uint)(dVar13 < unaff_d11) << 0x1f |
              (uint)(dVar13 == unaff_d11) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(dVar13) || NAN(unaff_d11)) << 0x1c;
      bVar1 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (iVar9 == 0) {
          bVar2 = false;
          bVar12 = false;
          uVar8 = unaff_r5;
          dVar14 = dVar13;
          while ((0 < unaff_r10 &&
                 (uVar3 = in_fpscr & 0xfffffff | (uint)(dVar14 < unaff_d12) << 0x1f |
                          (uint)(dVar14 == unaff_d12) << 0x1e,
                 in_fpscr = uVar3 | (uint)(NAN(dVar14) || NAN(unaff_d12)) << 0x1c,
                 bVar1 = (byte)(uVar3 >> 0x18),
                 !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))) {
            uVar3 = (uint)(byte)pcVar5[-1];
            pcVar4 = pcVar5 + -1;
            if (uVar8 == 0xffffffff) {
              if (uVar3 == 0x2e) {
                bVar12 = true;
                uVar3 = (uint)(byte)pcVar5[-2];
                pcVar4 = pcVar5 + -2;
                uVar7 = uVar7 + 1;
                uVar8 = 1;
              }
            }
            else {
              uVar8 = uVar8 + 1;
              bVar12 = true;
            }
            unaff_r10 = unaff_r10 + -1;
            bVar2 = true;
            dVar14 = (double)VectorSignedToFloat(uVar3 - 0x2f,(byte)(in_fpscr >> 0x16) & 3);
            pcVar5 = pcVar4;
          }
          if (bVar12) {
            unaff_r5 = uVar8;
          }
          if (bVar2) {
            dVar13 = dVar14;
          }
          uVar8 = in_fpscr & 0xfffffff | (uint)(dVar13 < unaff_d12) << 0x1f |
                  (uint)(dVar13 == unaff_d12) << 0x1e;
          in_fpscr = uVar8 | (uint)(NAN(dVar13) || NAN(unaff_d12)) << 0x1c;
          bVar1 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (unaff_r5 == 0xffffffff) {
              pcVar4 = pcVar5 + -1;
              pcVar5 = pcVar5 + -1;
              if (*pcVar4 == '.') {
                uVar7 = uVar7 + 1;
                unaff_r5 = 1;
              }
            }
            else {
              unaff_r5 = unaff_r5 + 1;
            }
            dVar13 = unaff_d10;
          }
        }
        else {
          iVar9 = iVar9 + -1;
          dVar13 = unaff_d10;
          if (unaff_r10 == 0) {
            unaff_r8 = unaff_r8 + -1;
          }
        }
      }
      in_d0 = 0.0;
    }
    if (dVar13 == 0.0) {
      iVar9 = iVar9 + 1;
      if (unaff_r10 == 0) {
        unaff_r8 = unaff_r8 + 1;
      }
    }
    else {
      iVar6 = iVar9 - (int)unaff_r8;
      bVar12 = false;
      uVar8 = unaff_r5;
      pcVar4 = pcVar5;
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        if (uVar8 != 0xffffffff) {
          if (uVar8 == 0) {
            uVar7 = uVar7 - 1;
            *pcVar4 = '.';
            pcVar4 = pcVar4 + 1;
          }
          uVar8 = uVar8 - 1;
          bVar12 = true;
        }
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
      if (bVar12) {
        unaff_r5 = uVar8;
      }
      if (unaff_r5 != 0xffffffff) {
        if (unaff_r5 == 0) {
          uVar7 = uVar7 - 1;
          *pcVar4 = '.';
          pcVar4 = pcVar4 + 1;
        }
        unaff_r5 = unaff_r5 - 1;
      }
      unaff_r10 = unaff_r10 + iVar6 + 1;
      unaff_r8 = (char *)0x0;
      pcVar5 = pcVar4 + 1;
      *pcVar4 = (char)(longlong)dVar13 + '0';
    }
    if ((unaff_r9 <= (iVar9 + unaff_r10) - (int)unaff_r8) ||
       (uVar8 = in_fpscr & 0xfffffff | (uint)(in_d0 < unaff_d8) << 0x1f |
                (uint)(in_d0 == unaff_d8) << 0x1e,
       in_fpscr = uVar8 | (uint)(NAN(in_d0) || NAN(unaff_d8)) << 0x1c, bVar1 = (byte)(uVar8 >> 0x18)
       , (bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) break;
    param_4 = (uint *)(((iVar9 + unaff_r10) - (int)unaff_r8) + 1);
  }
  uVar8 = unaff_r5 + 1;
  if (uVar8 < 4) {
    uVar7 = 0x30;
    pcVar4 = pcVar5;
    uVar10 = unaff_r5;
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      *pcVar4 = '0';
      pcVar4 = pcVar4 + 1;
    }
    pcVar5[unaff_r5 & ~((int)unaff_r5 >> 0x1f)] = '\0';
  }
  else {
    bVar12 = -1 < (int)unaff_r5;
    if (bVar12) {
      iVar9 = (uVar7 - unaff_r10) + -1;
      unaff_r8 = pcVar5 + 1;
    }
    else {
      iVar9 = (uVar7 - unaff_r10) + -2;
      unaff_r5 = -unaff_r5;
    }
    *pcVar5 = 'E';
    if (!bVar12) {
      unaff_r8 = pcVar5 + 2;
      pcVar5[1] = '-';
    }
    iVar6 = 0;
    pdVar11 = adStack_414 + 0x81;
    do {
      uVar7 = FUN_000273ac(unaff_r5,10,uVar8);
      uVar8 = unaff_r5 * -0x33333333;
      iVar6 = iVar6 + 1;
      *(char *)pdVar11 = extraout_r1 + '0';
      bVar12 = 9 < unaff_r5;
      unaff_r5 = unaff_r5 / 10;
      pdVar11 = (double *)((int)pdVar11 + 1);
    } while (bVar12);
    if (iVar9 <= iVar6) {
                    /* WARNING: Subroutine does not return */
      png_error(uVar10,"ASCII conversion buffer too small");
    }
    pcVar5 = unaff_r8;
    iVar9 = iVar6;
    do {
      iVar9 = iVar9 + -1;
      *pcVar5 = *(char *)((int)(adStack_414 + 0x81) + iVar9);
      pcVar5 = pcVar5 + 1;
    } while (iVar9 != 0);
    unaff_r8[iVar6] = '\0';
  }
  return uVar7;
}
