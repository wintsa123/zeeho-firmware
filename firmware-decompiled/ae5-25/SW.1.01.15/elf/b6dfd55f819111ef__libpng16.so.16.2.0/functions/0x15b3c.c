// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、NAN、frexp、FUN_000148ec、builtin_strncpy，使用字符串 "ASCII conversion buffer too small"，并访问全局量 LAB_00015e6e，根据条件分支处理。
// 名称：FUN_00015b3c
// 地址：0x15b3c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00015b3c(undefined4 param_1,char *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  char extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  double *pdVar14;
  char *pcVar15;
  uint in_fpscr;
  uint uVar16;
  undefined4 uVar17;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar18;
  double dVar19;
  undefined4 local_6c;
  double local_68 [2];

  if (param_4 == 0) {
    param_4 = 0xf;
  }
  else if (0xf < param_4) {
    param_4 = 0x10;
  }
  if (param_3 < param_4 + 5) {
LAB_00015e6e:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"ASCII conversion buffer too small");
  }
  pcVar7 = param_2;
  if (in_d0 < 0.0) {
    in_d0 = -in_d0;
    param_3 = param_3 - 1;
    pcVar7 = param_2 + 1;
    *param_2 = '-';
  }
  if (NAN(in_d0)) {
    *pcVar7 = '0';
    pcVar7[1] = '\0';
  }
  else {
    uVar13 = in_fpscr & 0xfffffff | (uint)(in_d0 == 1.79769313486232e+308) << 0x1e;
    uVar16 = uVar13 | (uint)(1.79769313486232e+308 <= in_d0) << 0x1d;
    if (!(bool)((byte)(uVar16 >> 0x1d) & 1) || SUB41(uVar13 >> 0x1e,0)) {
      frexp(in_d0,&local_6c);
      bVar2 = false;
      local_6c = (int)(local_6c * 0x4d) >> 8;
      uVar17 = FUN_000148ec(local_6c);
      uVar13 = extraout_r1_00;
      dVar19 = (double)CONCAT44(extraout_s1,uVar17);
      do {
        uVar16 = uVar16 & 0xfffffff;
        if (2.2250738585072014e-308 <= dVar19) {
          uVar5 = uVar16 | (uint)(in_d0 < dVar19) << 0x1f | (uint)(in_d0 == dVar19) << 0x1e;
          uVar16 = uVar5 | (uint)(NAN(in_d0) || NAN(dVar19)) << 0x1c;
          bVar3 = (byte)(uVar5 >> 0x18);
          uVar5 = uVar13;
          if (!(!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)))
          goto LAB_00015be8;
        }
        uVar13 = uVar13 + 1;
        uVar17 = FUN_000148ec(uVar13);
        dVar18 = (double)CONCAT44(extraout_s1_00,uVar17);
        uVar1 = uVar16 & 0xfffffff | (uint)(dVar18 == 1.79769313486232e+308) << 0x1e;
        uVar16 = uVar1 | (uint)(1.79769313486232e+308 <= dVar18) << 0x1d;
        uVar5 = extraout_r1_01;
        if ((bool)((byte)(uVar16 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_00015be8;
        bVar2 = true;
        dVar19 = dVar18;
      } while( true );
    }
    builtin_strncpy(pcVar7,"inf",4);
  }
  goto LAB_00015c9c;
LAB_00015be8:
  if (bVar2) {
    local_6c = uVar5;
  }
  bVar2 = false;
  dVar19 = in_d0 / dVar19;
  uVar13 = local_6c;
  while( true ) {
    uVar5 = uVar16 & 0xfffffff | (uint)(dVar19 < 1.0) << 0x1f;
    uVar16 = uVar5 | (uint)NAN(dVar19) << 0x1c;
    if ((byte)(uVar5 >> 0x1f) != ((byte)(uVar16 >> 0x1c) & 1)) break;
    dVar19 = dVar19 / 10.0;
    bVar2 = true;
    uVar13 = uVar13 + 1;
  }
  if (bVar2) {
    local_6c = uVar13;
  }
  uVar13 = local_6c;
  pcVar15 = (char *)0x0;
  if (local_6c < 0xfffffffe) {
    pcVar10 = (char *)0x0;
  }
  else {
    local_6c = 0;
    pcVar10 = (char *)-uVar13;
  }
  pcVar12 = pcVar10;
  do {
    uVar13 = local_6c;
    if ((int)(pcVar12 + (int)(pcVar15 + (1 - (int)pcVar10))) < (int)param_4) {
      dVar19 = modf(dVar19 * 10.0,local_68);
    }
    else {
      local_68[0] = floor(dVar19 * 10.0 + 0.5);
      uVar5 = uVar16 & 0xfffffff | (uint)(local_68[0] < 9.0) << 0x1f |
              (uint)(local_68[0] == 9.0) << 0x1e;
      uVar16 = uVar5 | (uint)NAN(local_68[0]) << 0x1c;
      bVar3 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
        if (pcVar12 == (char *)0x0) {
          bVar4 = false;
          bVar2 = false;
          dVar19 = local_68[0];
          while ((0 < (int)pcVar15 &&
                 (uVar5 = uVar16 & 0xfffffff | (uint)(dVar19 < 9.0) << 0x1f |
                          (uint)(dVar19 == 9.0) << 0x1e, uVar16 = uVar5 | (uint)NAN(dVar19) << 0x1c,
                 bVar3 = (byte)(uVar5 >> 0x18),
                 !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)))) {
            uVar5 = (uint)(byte)pcVar7[-1];
            pcVar6 = pcVar7 + -1;
            if (uVar13 == 0xffffffff) {
              if (uVar5 == 0x2e) {
                bVar2 = true;
                uVar5 = (uint)(byte)pcVar7[-2];
                pcVar6 = pcVar7 + -2;
                param_3 = param_3 + 1;
                uVar13 = 1;
              }
            }
            else {
              uVar13 = uVar13 + 1;
              bVar2 = true;
            }
            pcVar15 = pcVar15 + -1;
            bVar4 = true;
            dVar19 = (double)VectorSignedToFloat(uVar5 - 0x2f,(byte)(uVar16 >> 0x16) & 3);
            pcVar7 = pcVar6;
          }
          if (bVar2) {
            local_6c = uVar13;
          }
          if (bVar4) {
            local_68[0] = dVar19;
          }
          uVar13 = uVar16 & 0xfffffff | (uint)(local_68[0] < 9.0) << 0x1f |
                   (uint)(local_68[0] == 9.0) << 0x1e;
          uVar16 = uVar13 | (uint)NAN(local_68[0]) << 0x1c;
          bVar3 = (byte)(uVar13 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
            if (local_6c == 0xffffffff) {
              pcVar6 = pcVar7 + -1;
              pcVar7 = pcVar7 + -1;
              if (*pcVar6 == '.') {
                param_3 = param_3 + 1;
                local_6c = 1;
              }
            }
            else {
              local_6c = local_6c + 1;
            }
            local_68[0] = 1.0;
          }
        }
        else {
          local_68[0] = 1.0;
          pcVar12 = pcVar12 + -1;
          if (pcVar15 == (char *)0x0) {
            pcVar10 = pcVar10 + -1;
          }
        }
      }
      dVar19 = 0.0;
    }
    if (local_68[0] == 0.0) {
      pcVar11 = pcVar12 + 1;
      if (pcVar15 == (char *)0x0) {
        pcVar10 = pcVar10 + 1;
      }
    }
    else {
      bVar2 = false;
      uVar13 = local_6c;
      pcVar6 = pcVar7;
      for (pcVar11 = pcVar12; pcVar11 != (char *)0x0; pcVar11 = pcVar11 + -1) {
        if (uVar13 != 0xffffffff) {
          if (uVar13 == 0) {
            param_3 = param_3 - 1;
            *pcVar6 = '.';
            pcVar6 = pcVar6 + 1;
          }
          uVar13 = uVar13 - 1;
          bVar2 = true;
        }
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
      if (bVar2) {
        local_6c = uVar13;
      }
      if (local_6c != 0xffffffff) {
        if (local_6c == 0) {
          param_3 = param_3 - 1;
          *pcVar6 = '.';
          pcVar6 = pcVar6 + 1;
        }
        local_6c = local_6c - 1;
      }
      pcVar15 = pcVar12 + (int)(pcVar15 + (1 - (int)pcVar10));
      pcVar10 = (char *)0x0;
      pcVar7 = pcVar6 + 1;
      *pcVar6 = (char)(longlong)local_68[0] + '0';
    }
    if ((int)param_4 <= (int)(pcVar11 + ((int)pcVar15 - (int)pcVar10))) break;
    uVar13 = uVar16 & 0xfffffff | (uint)(dVar19 < 2.2250738585072014e-308) << 0x1f |
             (uint)(dVar19 == 2.2250738585072014e-308) << 0x1e;
    uVar16 = uVar13 | (uint)NAN(dVar19) << 0x1c;
    bVar3 = (byte)(uVar13 >> 0x18);
    pcVar12 = pcVar11;
  } while (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar16 >> 0x1c) & 1));
  uVar16 = local_6c + 1;
  if (uVar16 < 4) {
    pcVar15 = pcVar7;
    uVar16 = local_6c;
    while (uVar16 = uVar16 - 1, -1 < (int)uVar16) {
      *pcVar15 = '0';
      pcVar15 = pcVar15 + 1;
    }
    pcVar7[local_6c & ~((int)local_6c >> 0x1f)] = '\0';
  }
  else {
    if (-1 < (int)local_6c) {
      iVar9 = (param_3 - (int)pcVar15) + -1;
      pcVar10 = pcVar7 + 1;
      uVar13 = local_6c;
    }
    else {
      iVar9 = (param_3 - (int)pcVar15) + -2;
      uVar13 = -local_6c;
    }
    *pcVar7 = 'E';
    if (-1 >= (int)local_6c) {
      pcVar10 = pcVar7 + 2;
      pcVar7[1] = '-';
    }
    iVar8 = 0;
    pdVar14 = local_68;
    do {
      FUN_000273ac(uVar13,10,uVar16);
      uVar16 = uVar13 * -0x33333333;
      iVar8 = iVar8 + 1;
      *(char *)pdVar14 = extraout_r1 + '0';
      bVar2 = 9 < uVar13;
      uVar13 = uVar13 / 10;
      pdVar14 = (double *)((int)pdVar14 + 1);
    } while (bVar2);
    if (iVar9 <= iVar8) goto LAB_00015e6e;
    pcVar7 = pcVar10;
    iVar9 = iVar8;
    do {
      iVar9 = iVar9 + -1;
      *pcVar7 = *(char *)((int)local_68 + iVar9);
      pcVar7 = pcVar7 + 1;
    } while (iVar9 != 0);
    pcVar10[iVar8] = '\0';
  }
LAB_00015c9c:
  return;
}
