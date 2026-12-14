// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 NAN、builtin_strncpy、frexp、modf、floor，使用字符串 "inf"，并访问全局量 LAB_42056312，根据条件分支处理。
// 名称：FUN_42055eb8
// 地址：0x42055eb8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42055eb8(undefined4 param_1,char *param_2,char *param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  bool bVar16;
  uint in_fpscr;
  uint uVar17;
  double in_d0;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 local_64;
  undefined8 local_60;

  if (param_4 == (char *)0x0) {
    pcVar6 = (char *)0x14;
    param_4 = (char *)0xf;
  }
  else {
    if ((char *)0xf < param_4) {
      param_4 = (char *)0x10;
    }
    pcVar6 = param_4 + 5;
  }
  if (param_3 < pcVar6) goto LAB_42056312;
  pcVar6 = param_2;
  if (in_d0 < 0.0) {
    in_d0 = -in_d0;
    param_3 = param_3 + -1;
    pcVar6 = param_2 + 1;
    *param_2 = '-';
  }
  if (NAN(in_d0)) {
    *pcVar6 = '0';
    pcVar6[1] = '\0';
    return;
  }
  uVar7 = in_fpscr & 0xfffffff | (uint)(in_d0 == 1.79769313486232e+308) << 0x1e;
  uVar17 = uVar7 | (uint)(1.79769313486232e+308 <= in_d0) << 0x1d;
  if ((bool)((byte)(uVar17 >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) {
    builtin_strncpy(pcVar6,"inf",4);
    return;
  }
  frexp(in_d0,&local_64);
  uVar10 = (int)(local_64 * 0x4d) >> 8;
  uVar7 = local_64;
  if ((int)uVar10 < 0) {
    if (-0x134 < (int)uVar10) {
      uVar7 = -uVar10;
      bVar16 = true;
      goto LAB_420562a0;
    }
    dVar20 = 0.0;
  }
  else if (uVar10 == 0) {
    dVar20 = 1.0;
  }
  else {
    bVar16 = false;
    uVar7 = uVar10;
LAB_420562a0:
    dVar19 = 10.0;
    dVar20 = 1.0;
    do {
      if ((int)(uVar7 << 0x1f) < 0) {
        dVar20 = dVar20 * dVar19;
      }
      uVar7 = (int)uVar7 >> 1;
      dVar19 = dVar19 * dVar19;
    } while (uVar7 != 0);
    uVar7 = 0;
    if (bVar16) {
      dVar20 = 1.0 / dVar20;
    }
  }
  bVar16 = false;
  local_64 = uVar10;
  while ((uVar17 = uVar17 & 0xfffffff, dVar20 < 2.2250738585072014e-308 ||
         (uVar5 = uVar17 | (uint)(in_d0 < dVar20) << 0x1f | (uint)(in_d0 == dVar20) << 0x1e,
         uVar17 = uVar5 | (uint)(NAN(in_d0) || NAN(dVar20)) << 0x1c, bVar1 = (byte)(uVar5 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)))) {
    uVar5 = local_64 + 1;
    if ((int)uVar5 < 0) {
      if (!(local_64 == 0xfffffecb || (int)uVar5 < -0x134)) {
        bVar2 = true;
        uVar7 = -uVar5;
        goto LAB_42055faa;
      }
      dVar19 = 0.0;
    }
    else if (uVar5 == 0) {
      dVar19 = 1.0;
    }
    else {
      bVar2 = false;
      uVar7 = uVar5;
LAB_42055faa:
      dVar18 = 10.0;
      dVar19 = 1.0;
      do {
        if ((int)(uVar7 << 0x1f) < 0) {
          dVar19 = dVar19 * dVar18;
        }
        uVar7 = (int)uVar7 >> 1;
        dVar18 = dVar18 * dVar18;
      } while (uVar7 != 0);
      if (bVar2) {
        dVar19 = 1.0 / dVar19;
      }
      uVar9 = uVar17 & 0xfffffff | (uint)(dVar19 == 1.79769313486232e+308) << 0x1e;
      uVar17 = uVar9 | (uint)(1.79769313486232e+308 <= dVar19) << 0x1d;
      uVar7 = 0;
      if ((bool)((byte)(uVar17 >> 0x1d) & 1) && !SUB41(uVar9 >> 0x1e,0)) break;
    }
    bVar16 = true;
    local_64 = uVar5;
    dVar20 = dVar19;
  }
  if (bVar16) {
  }
  else {
    local_64 = uVar10;
  }
  dVar20 = in_d0 / dVar20;
  uVar17 = uVar17 & 0xfffffff | (uint)(dVar20 < 1.0) << 0x1f;
  uVar10 = uVar17 | (uint)NAN(dVar20) << 0x1c;
  if ((byte)(uVar17 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) {
    uVar7 = local_64 + 1;
    do {
      local_64 = uVar7;
      uVar7 = local_64 + 1;
      dVar20 = dVar20 / 10.0;
      uVar17 = uVar10 & 0xfffffff | (uint)(dVar20 < 1.0) << 0x1f;
      uVar10 = uVar17 | (uint)NAN(dVar20) << 0x1c;
    } while ((byte)(uVar17 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1));
  }
  if (0xfffffffd < local_64) {
    pcVar14 = (char *)-local_64;
    uVar17 = 0;
    uVar7 = uVar17;
  }
  else {
    pcVar14 = (char *)0x0;
    uVar17 = local_64;
  }
  pcVar12 = (char *)0x0;
  pcVar13 = pcVar14;
  if (0xfffffffd < local_64) {
    local_64 = uVar7;
  }
  do {
    pcVar15 = param_4 + (int)pcVar13;
    if (pcVar14 + (int)pcVar12 + 1 < pcVar15) {
      dVar20 = modf(dVar20 * 10.0,(double *)&local_60);
      uVar7 = uVar10 & 0xfffffff;
joined_r0x420561de:
      if (local_60 != 0.0) {
        pcVar11 = pcVar12 + (int)pcVar14 + 1;
        cVar4 = (char)(longlong)local_60 + '0';
        pcVar15 = pcVar14;
        pcVar8 = pcVar6;
        pcVar6 = pcVar6 + 1;
LAB_42056096:
        if (pcVar15 != (char *)0x0) {
          bVar16 = false;
          uVar10 = uVar17;
          pcVar14 = pcVar8;
          while( true ) {
            pcVar8 = pcVar6;
            if (uVar10 != 0xffffffff) {
              if (uVar10 == 0) {
                *pcVar14 = '.';
                param_3 = param_3 + -1;
                pcVar8 = pcVar6 + 1;
                pcVar14 = pcVar6;
              }
              uVar10 = uVar10 - 1;
              bVar16 = true;
            }
            pcVar15 = pcVar15 + -1;
            *pcVar14 = '0';
            if (pcVar15 == (char *)0x0) break;
            pcVar6 = pcVar8 + 1;
            pcVar14 = pcVar8;
          }
          if (bVar16) {
            uVar17 = uVar10;
            local_64 = uVar10;
          }
          pcVar6 = pcVar14 + 2;
        }
        goto LAB_420560e0;
      }
      pcVar14 = pcVar14 + 1;
      pcVar8 = pcVar12 + (int)pcVar14;
      if (pcVar12 == (char *)0x0) {
        pcVar13 = pcVar13 + 1;
        pcVar15 = param_4 + (int)pcVar13;
        pcVar8 = pcVar14;
      }
    }
    else {
      local_60 = floor(dVar20 * 10.0 + 0.5);
      uVar7 = uVar10 & 0xfffffff | (uint)(local_60 < 9.0) << 0x1f | (uint)(local_60 == 9.0) << 0x1e;
      bVar1 = (byte)(uVar7 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(local_60)) {
LAB_420561aa:
        dVar20 = 0.0;
        uVar7 = uVar10 & 0xfffffff;
        goto joined_r0x420561de;
      }
      if (pcVar14 != (char *)0x0) {
        local_60 = 1.0;
        pcVar15 = pcVar14 + -1;
        pcVar8 = pcVar6;
        if (pcVar12 == (char *)0x0) {
          dVar20 = 0.0;
          pcVar13 = pcVar13 + -1;
          cVar4 = '1';
          pcVar11 = pcVar14;
          pcVar6 = pcVar6 + 1;
        }
        else {
          dVar20 = 0.0;
          pcVar11 = pcVar12 + 1 + (int)pcVar15;
          cVar4 = '1';
          pcVar6 = pcVar6 + 1;
        }
        goto LAB_42056096;
      }
      uVar5 = 0;
      pcVar8 = pcVar6;
      if (pcVar12 == (char *)0x0) {
        pcVar11 = (char *)0x1;
      }
      else {
        do {
          pcVar11 = pcVar12;
          uVar9 = (uint)(byte)pcVar8[-1];
          pcVar6 = pcVar8 + -1;
          if (uVar17 == 0xffffffff) {
            if (uVar9 == 0x2e) {
              uVar5 = 1;
              uVar9 = (uint)(byte)pcVar8[-2];
              param_3 = param_3 + 1;
              pcVar6 = pcVar8 + -2;
              uVar17 = uVar5;
            }
          }
          else {
            uVar5 = 1;
            uVar17 = uVar17 + 1;
          }
          pcVar12 = pcVar11 + -1;
          local_60 = (double)VectorSignedToFloat(uVar9 - 0x2f,(byte)(uVar7 >> 0x16) & 3);
          if (pcVar12 == (char *)0x0) break;
          pcVar8 = pcVar6;
        } while (0x38 < uVar9);
        if (uVar5 != 0) {
          local_64 = uVar17;
        }
        uVar17 = local_64;
        if (uVar9 < 0x39) goto LAB_420561aa;
      }
      if (uVar17 == 0xffffffff) {
        pcVar8 = pcVar6 + -1;
        if (pcVar6[-1] == '.') {
          uVar17 = 1;
          param_3 = param_3 + 1;
          local_64 = 1;
        }
      }
      else {
        uVar17 = uVar17 + 1;
        pcVar8 = pcVar6;
        pcVar6 = pcVar6 + 1;
        local_64 = uVar17;
      }
      local_60 = 1.0;
      dVar20 = 0.0;
      cVar4 = '1';
LAB_420560e0:
      if (uVar17 != 0xffffffff) {
        if (uVar17 == 0) {
          param_3 = param_3 + -1;
          *pcVar8 = '.';
          pcVar14 = pcVar6 + 1;
          pcVar8 = pcVar6;
        }
        else {
          pcVar14 = pcVar6;
        }
        uVar17 = uVar17 - 1;
        pcVar6 = pcVar14;
        local_64 = uVar17;
      }
      pcVar12 = pcVar11 + -(int)pcVar13;
      pcVar13 = (char *)0x0;
      pcVar14 = (char *)0x0;
      *pcVar8 = cVar4;
      pcVar8 = pcVar12;
      pcVar15 = param_4;
    }
    if (pcVar15 <= pcVar8) break;
    uVar7 = uVar7 & 0xfffffff | (uint)(dVar20 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar20 == 2.2250738585072014e-308) << 0x1e;
    uVar10 = uVar7 | (uint)NAN(dVar20) << 0x1c;
    bVar1 = (byte)(uVar7 >> 0x18);
  } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar10 >> 0x1c) & 1));
  if (uVar17 + 1 < 4) {
    if (0 < (int)uVar17) {
      pcVar12 = pcVar6 + uVar17;
      pcVar14 = pcVar6;
      do {
        pcVar13 = pcVar14 + 1;
        *pcVar14 = '0';
        pcVar14 = pcVar13;
        pcVar6 = pcVar12;
      } while (pcVar13 != pcVar12);
    }
    *pcVar6 = '\0';
    return;
  }
  bVar16 = -1 < (int)uVar17;
  if (bVar16) {
    iVar3 = -1 - (int)pcVar12;
    pcVar14 = pcVar6 + 1;
  }
  else {
    iVar3 = -2 - (int)pcVar12;
    uVar17 = -uVar17;
  }
  pcVar12 = (char *)((int)&local_64 + 3);
  *pcVar6 = 'E';
  if (!bVar16) {
    pcVar14 = pcVar6 + 2;
    pcVar6[1] = '-';
  }
  pcVar6 = (char *)0x0;
  do {
    pcVar13 = pcVar6;
    pcVar6 = pcVar13 + 1;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (char)(uVar17 % 10) + '0';
    bVar16 = 9 < uVar17;
    uVar17 = uVar17 / 10;
  } while (bVar16);
  if (pcVar6 < param_3 + iVar3) {
    pcVar15 = pcVar14 + -1;
    pcVar8 = pcVar15 + (int)pcVar6;
    pcVar12 = (char *)((int)&local_60 + (int)(pcVar13 + 1));
    do {
      pcVar12 = pcVar12 + -1;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = *pcVar12;
    } while (pcVar15 != pcVar8);
    pcVar14[(int)pcVar6] = '\0';
    return;
  }
LAB_42056312:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"ASCII conversion buffer too small");
}
