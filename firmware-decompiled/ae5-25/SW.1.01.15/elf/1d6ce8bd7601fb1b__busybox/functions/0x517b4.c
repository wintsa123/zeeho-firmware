// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094f86、FUN_00057840、FUN_0008f5c0、FUN_0004e460、FUN_00056a40，使用字符串 "EOF in backquote substitution"，并访问全局量 LAB_000517f6，按多分支选择处理路径。
// 名称：FUN_000517b4
// 地址：0x517b4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000517b4(uint param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int *******pppppppiVar10;
  uint uVar11;
  int ******ppppppiVar12;
  undefined1 *extraout_r1;
  undefined1 *puVar13;
  undefined1 uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int *******pppppppiVar22;
  undefined1 *puVar23;
  bool bVar24;
  int iVar25;
  int iVar26;
  undefined1 auStack_80 [4];
  uint local_7c;
  int local_78;
  int *******local_74;
  int *local_70;
  int local_6c;
  int local_68;
  int local_64;
  int *******local_60;
  undefined1 *local_5c;
  undefined1 local_58;
  undefined1 local_57 [3];
  int local_54 [3];
  int local_48;
  int local_44;
  undefined4 local_40;
  int iStack_3c;

  iVar5 = 0;
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar25 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar26 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = param_4;
  local_6c = param_2;
  local_54[1] = 0;
  local_54[2] = iVar8;
  local_48 = iVar25;
  local_44 = iVar26;
  local_40 = 0;
  iStack_3c = iVar8;
  if (param_2 == 4) {
    local_54[0] = 1;
  }
  else {
    local_54[0] = param_2;
    if (param_2 != 1) goto LAB_000517f6;
  }
  local_54[1] = 4;
LAB_000517f6:
  piVar16 = local_54;
  local_60 = (int *******)0x0;
  local_68 = 0;
  local_64 = 0;
  local_70 = &DAT_000d9ac4;
  puVar2 = *(undefined1 **)(DAT_000d9ac4 + 4);
  puVar13 = auStack_80;
LAB_0005180c:
  puVar23 = puVar13;
  if (1 < param_3) {
    if (param_1 == 0x101) {
      param_1 = FUN_00094f86();
    }
    if (local_78 != 0) {
      while (param_1 == 9) {
        param_1 = FUN_00094f86();
      }
    }
    pbVar18 = (byte *)(param_3 - 1);
    iVar20 = *local_70;
    iVar17 = *(int *)(iVar20 + 4);
    puVar9 = puVar2;
    while( true ) {
      puVar9 = (undefined1 *)FUN_00057840(param_1,puVar9);
      pbVar18 = pbVar18 + 1;
      if (*pbVar18 == 0) break;
      if (*pbVar18 != param_1) goto LAB_00051c8c;
      param_1 = FUN_00094f86();
    }
    if ((param_1 == 10) || (param_1 == 0x100)) {
      param_1 = 0x100;
      *(int *)(DAT_000d91bc + 4) = *(int *)(DAT_000d91bc + 4) + 1;
      DAT_000d9b5c = DAT_000d9b34;
    }
    else {
LAB_00051c8c:
      iVar19 = (int)puVar9 - (int)(puVar2 + *(int *)(iVar20 + 4) + (1 - iVar17));
      if (iVar19 != 0) {
        if (0xff < (int)param_1) {
          iVar19 = iVar19 + -1;
        }
        param_1 = (uint)(byte)(puVar2 + *(int *)(iVar20 + 4) + (1 - iVar17))[-1];
        if (iVar19 != 0) {
          iVar19 = -(iVar19 + 8U & 0xfffffff8);
          puVar23 = puVar13 + iVar19;
          puVar9 = (undefined1 *)FUN_0008f5c0((int)puVar13 + iVar19);
          *puVar9 = 0;
          FUN_0004e460((int)puVar13 + iVar19);
        }
      }
    }
    puVar2 = puVar2 + (*(int *)(iVar20 + 4) - iVar17);
  }
LAB_00051812:
  iVar17 = *local_70;
  if ((uint)(*(int *)(iVar17 + 8) - (int)puVar2) < 4) {
    puVar2 = (undefined1 *)FUN_00056a40(4,puVar2);
  }
  uVar3 = FUN_000553c8(param_1,*piVar16);
  switch(uVar3) {
  case 0:
    break;
  case 1:
    goto switchD_0005183c_caseD_1;
  case 2:
    iVar17 = FUN_00094f86();
    if (iVar17 == 0x100) {
      *puVar2 = 0x81;
      puVar2[1] = 0x5c;
      FUN_0004e0c0(0x100,puVar2 + 2);
      puVar2 = extraout_r1;
    }
    else {
      if (iVar17 != 10) {
        puVar13 = puVar2;
        if ((local_6c == 4) && (iVar17 == 0x24)) {
          puVar13 = puVar2 + 2;
          *puVar2 = 0x81;
          puVar2[1] = 0x5c;
        }
        puVar9 = puVar13;
        if (((((int)((uint)*(byte *)(piVar16 + 1) << 0x1d) < 0) && (iVar17 != 0x5c)) &&
            (iVar17 != 0x60)) && (iVar17 != 0x24)) {
          if (iVar17 == 0x22) {
            if (param_3 != 0) {
LAB_000519d2:
              if (piVar16[2] == 0) goto LAB_000519ee;
            }
          }
          else {
            if (iVar17 == 0x7d) goto LAB_000519d2;
LAB_000519ee:
            puVar9 = puVar13 + 2;
            *puVar13 = 0x81;
            puVar13[1] = 0x5c;
          }
        }
        puVar2 = puVar9 + 2;
        *puVar9 = 0x81;
        puVar9[1] = (char)iVar17;
        goto LAB_000519e4;
      }
      FUN_0004ef94();
    }
    goto switchD_0005183c_caseD_e;
  case 3:
    *piVar16 = 2;
    goto LAB_00051a04;
  case 4:
    *piVar16 = 1;
    *(byte *)(piVar16 + 1) = *(byte *)(piVar16 + 1) | 4;
LAB_00051a1c:
    if (piVar16[2] != 0) {
      *(byte *)(piVar16 + 1) = *(byte *)(piVar16 + 1) & 0xfe | *(byte *)(piVar16 + 1) & 1 ^ 1;
    }
LAB_00051a04:
    if (param_3 != 0) goto switchD_0005183c_caseD_e;
    uVar14 = 0x88;
    puVar13 = puVar2;
    goto LAB_00051a0a;
  case 5:
    if ((param_3 == 0) || (local_64 = piVar16[2], piVar16[2] != 0)) {
      if (piVar16[3] == 0) {
        *piVar16 = 0;
        *(byte *)(piVar16 + 1) = *(byte *)(piVar16 + 1) & 0xfb;
      }
      local_68 = 1;
      local_64 = 0;
      if (param_1 == 0x22) goto LAB_00051a1c;
      goto LAB_00051a04;
    }
    break;
  case 6:
    if ((int)(DAT_000d9b20 << 0x1c) < 0) {
      *puVar2 = 0x60;
      puVar2 = puVar2 + 1;
LAB_000519e4:
      local_68 = 1;
      goto switchD_0005183c_caseD_e;
    }
    bVar24 = true;
LAB_00051d92:
    iVar20 = *(int *)(iVar17 + 4);
    uVar4 = (int)puVar2 - iVar20;
    if (uVar4 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      iVar19 = -(uVar4 + 7 & 0xfffffff8);
      puVar2 = puVar23 + iVar19;
      FUN_0009d99a((int)puVar23 + iVar19,iVar20,uVar4);
      puVar23 = puVar23 + iVar19;
    }
    if (bVar24) {
      do {
        FUN_000559ec(DAT_000d9b5c,2);
        pppppppiVar10 = (int *******)FUN_00094f64();
        if ((int)pppppppiVar10 < 0x102) {
          if (0xff < (int)pppppppiVar10) {
LAB_00052128:
            pcVar6 = "EOF in backquote substitution";
            goto LAB_00051b60;
          }
          if (pppppppiVar10 == (int *******)&DAT_00000060) goto LAB_00052072;
          if ((int)pppppppiVar10 < 0x61) {
            if (pppppppiVar10 == (int *******)0xa) {
              local_74 = pppppppiVar10;
              FUN_0004e0d0();
              pppppppiVar10 = local_74;
            }
            else if ((((pppppppiVar10 == (int *******)&DAT_0000005c) &&
                      (pppppppiVar10 = (int *******)FUN_0004f450(),
                      pppppppiVar10 != (int *******)&DAT_0000005c)) &&
                     ((pppppppiVar10 != (int *******)&DAT_00000060 &&
                      (pppppppiVar10 != (int *******)&DAT_00000024)))) &&
                    (((-1 < (int)((uint)*(byte *)(piVar16 + 1) << 0x1d) ||
                      (pppppppiVar10 != (int *******)0x22)) &&
                     (local_74 = pppppppiVar10, iVar20 = FUN_00057840(0x5c,iVar20),
                     pppppppiVar10 = local_74, 0xff < (int)local_74)))) goto LAB_00052128;
          }
        }
        iVar20 = FUN_00057840(pppppppiVar10,iVar20);
      } while( true );
    }
    goto LAB_00052082;
  case 7:
    uVar4 = FUN_00094f64();
    if (((DAT_000d9b20 & 8) == 0) && ((int)uVar4 < 0x100)) {
      if (uVar4 == 0x28) {
        iVar20 = FUN_00094f64();
        if (iVar20 != 0x28) {
          FUN_0004e0c0();
          bVar24 = false;
          goto LAB_00051d92;
        }
        piVar15 = (int *)piVar16[5];
        if (piVar15 == (int *)0x0) {
          piVar15 = (int *)(puVar23 + -0x20);
          puVar23 = puVar23 + -0x20;
        }
        piVar15[1] = iVar5;
        piVar15[2] = iVar8;
        piVar15[3] = iVar25;
        piVar15[4] = iVar26;
        piVar15[5] = iVar5;
        piVar15[6] = iVar8;
        piVar15[6] = (int)piVar16;
        *piVar15 = 3;
        piVar16[5] = (int)piVar15;
        *(byte *)(piVar15 + 1) = *(byte *)(piVar15 + 1) | 4;
        *puVar2 = 0x86;
        piVar16 = piVar15;
        puVar2 = puVar2 + 1;
        goto switchD_0005183c_caseD_e;
      }
      if ((((uVar4 == 0x7b) || (uVar4 == 0x5f)) || (((uVar4 | 0x20) - 0x61 & 0xff) < 0x1a)) ||
         ((uVar4 - 0x21 < 0x20 && ((int)((0xc1ff920dU >> (uVar4 - 0x21 & 0xff)) << 0x1f) < 0)))) {
        iVar20 = *piVar16;
        *puVar2 = 0x82;
        bVar24 = uVar4 != 0x7b;
        local_74 = *(int ********)(iVar17 + 4);
        if (!bVar24) {
          uVar4 = FUN_00094f64();
        }
        uVar21 = (uint)bVar24;
        puVar13 = puVar2 + 2;
        do {
          uVar11 = uVar4;
          if ((uVar4 == 0x5f) || ((uVar4 & 0xff | 0x20) - 0x61 < 0x1a)) goto LAB_00051e62;
          if ((uVar4 & 0xff) - 0x30 < 10) goto LAB_00051efa;
          uVar11 = FUN_00094f64();
          if ((uVar21 != 0) || (uVar4 != 0x23)) {
LAB_00051f58:
            if ((0x1f < uVar4 - 0x21) ||
               (-1 < (int)((0xc1ff920dU >> (uVar4 - 0x21 & 0xff)) << 0x1f))) {
              if (uVar21 == 10) {
                uVar21 = 0;
              }
              goto LAB_00051f74;
            }
            puVar2[2] = (char)uVar4;
            puVar13 = puVar2 + 3;
            goto LAB_00051e8a;
          }
          if (uVar11 == 0x5f) goto LAB_00051eec;
          if ((9 < (uVar11 & 0xff) - 0x30) && (0x19 < (uVar11 & 0xff | 0x20) - 0x61)) {
            local_7c = uVar11;
            iVar17 = FUN_00094f64();
            if ((local_7c == 0x7d) || (iVar17 != 0x7d)) {
              FUN_0004e0c0();
              uVar11 = local_7c;
            }
            else {
              uVar21 = 10;
              uVar11 = 0x7d;
              uVar4 = local_7c;
            }
            goto LAB_00051f58;
          }
          uVar21 = 10;
          uVar4 = uVar11;
        } while( true );
      }
    }
    if ((*piVar16 == 1) || (uVar4 != 0x27)) {
      *puVar2 = 0x24;
      puVar2 = puVar2 + 1;
    }
    else {
      local_64 = 1;
    }
    FUN_0004e0c0();
    goto switchD_0005183c_caseD_e;
  case 8:
    if ((-1 < (int)((uint)*(byte *)(piVar16 + 1) << 0x1f)) && (0 < piVar16[2])) {
      iVar17 = piVar16[2] + -1;
      piVar16[2] = iVar17;
      if ((iVar17 == 0) && ((int)((uint)*(byte *)(piVar16 + 1) << 0x1e) < 0)) {
        piVar16 = (int *)piVar16[6];
      }
      else if (0 < piVar16[3]) {
        piVar16[3] = piVar16[3] + -1;
      }
      param_1 = 0x83;
    }
    break;
  case 9:
    iVar17 = piVar16[4] + 1;
LAB_00051b08:
    piVar16[4] = iVar17;
    break;
  case 10:
    if (0 < piVar16[4]) {
      iVar17 = piVar16[4] + -1;
      goto LAB_00051b08;
    }
    iVar17 = FUN_00094f64();
    if (iVar17 == 0x29) {
      piVar16 = (int *)piVar16[6];
      param_1 = 0x87;
    }
    else {
      FUN_0004e0c0();
    }
    break;
  case 0xb:
    goto switchD_0005183c_caseD_b;
  case 0xc:
    if ((param_1 == 0x5c) && (local_64 != 0)) {
      param_1 = FUN_0004f450();
      local_5c = (undefined1 *)FUN_0008b864("nrbtfavx\\01234567",param_1);
      if (local_5c == (undefined1 *)0x0) {
        if ((param_1 != 0x27) && (param_1 != 0x22)) {
LAB_00051936:
          param_1 = param_1 | 0x100;
        }
        if ((param_1 & 0x100) != 0) {
          if ((param_3 == 0) || (puVar13 = puVar2, (int)((uint)*(byte *)(piVar16 + 1) << 0x1d) < 0))
          {
            puVar13 = puVar2 + 1;
            *puVar2 = 0x81;
          }
          param_1 = param_1 & 0xff;
          puVar2 = puVar13 + 1;
          *puVar13 = 0x5c;
        }
      }
      else {
        local_58 = (undefined1)param_1;
        local_5c = &local_58;
        if ((param_1 & 0xff) - 0x30 < 8) {
          iVar17 = 3;
          do {
            bVar1 = FUN_0004f450();
            puVar13 = local_5c + 1;
            local_5c[1] = bVar1;
            local_5c = puVar13;
            if (7 < bVar1 - 0x30) break;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
          FUN_0004e0c0();
        }
        else if (param_1 == 0x78) {
          iVar17 = 3;
          do {
            bVar1 = FUN_0004f450();
            puVar13 = local_5c + 1;
            local_5c[1] = bVar1;
            local_5c = puVar13;
            if ((9 < bVar1 - 0x30) && (5 < (bVar1 | 0x20) - 0x61)) break;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
          FUN_0004e0c0();
          if (iVar17 == 3) goto LAB_00051936;
        }
        else {
          local_5c = local_57;
        }
        *local_5c = 0;
        local_5c = &local_58;
        param_1 = FUN_0001d0ac(&local_5c);
        if (param_1 == 0) goto switchD_0005183c_caseD_e;
      }
    }
    if (((param_3 == 0) || ((int)((uint)*(byte *)(piVar16 + 1) << 0x1d) < 0)) || (piVar16[2] != 0))
    {
      *puVar2 = 0x81;
      puVar2 = puVar2 + 1;
    }
    break;
  default:
    if (piVar16[2] != 0) {
      if (param_1 != 0x101) break;
      goto switchD_0005183c_caseD_e;
    }
    if (param_1 == 0x26) {
      iVar5 = FUN_0004f450();
      if (iVar5 == 0x3e) {
        param_1 = 0x13e;
      }
      FUN_0004e0c0();
    }
    goto switchD_0005183c_caseD_b;
  case 0xe:
    goto switchD_0005183c_caseD_e;
  }
  *puVar2 = (char)param_1;
  puVar2 = puVar2 + 1;
  goto switchD_0005183c_caseD_e;
LAB_00051efa:
  do {
    puVar13 = (undefined1 *)FUN_00057840(uVar11,puVar13);
    uVar11 = FUN_00094f64();
  } while ((uVar11 - 0x30 & 0xff) < 10);
  goto LAB_00051e8a;
LAB_00051eec:
  uVar21 = 10;
LAB_00051e62:
  do {
    do {
      puVar13 = (undefined1 *)FUN_00057840(uVar11,puVar13);
      uVar11 = FUN_00094f64();
    } while (uVar11 == 0x5f);
  } while (((uVar11 & 0xff) - 0x30 < 10) || ((uVar11 & 0xff | 0x20) - 0x61 < 0x1a));
LAB_00051e8a:
  if (uVar11 == 0x7d) {
    if (uVar21 == 0) goto LAB_00051ec0;
LAB_00051f74:
    FUN_0004e0c0();
LAB_00051faa:
    if (iVar20 == 3) {
      iVar20 = 1;
    }
  }
  else {
    if ((uVar21 == 10) || (uVar21 != 0)) goto LAB_00051f74;
    if (uVar11 == 0x3a) {
      uVar11 = FUN_00094f64();
      iVar17 = FUN_0008b864("}-+?=",uVar11);
      if (iVar17 != 0) {
        uVar21 = 0x10;
        goto LAB_00051ec0;
      }
      uVar21 = 0xc;
      FUN_0004e0c0();
      goto LAB_00051faa;
    }
    if (0x3a < (int)uVar11) {
LAB_00051ec0:
      iVar17 = FUN_0008b864("}-+?=",uVar11);
      if (iVar17 != 0) {
        uVar21 = iVar17 - 0xb0b8cU & 0xff | uVar21;
      }
      goto LAB_00051faa;
    }
    if (uVar11 == 0x2f) {
      iVar17 = FUN_00094f64();
      if (iVar17 != 0x2f) {
        uVar21 = 0xd;
        iVar20 = 0;
        goto LAB_00051f74;
      }
      uVar21 = 0xe;
    }
    else {
      if (0x2f < (int)uVar11) goto LAB_00051ec0;
      if (uVar11 == 0x23) {
        uVar21 = 8;
      }
      else {
        if (uVar11 != 0x25) goto LAB_00051ec0;
        uVar21 = 6;
      }
      uVar4 = FUN_00094f64();
      if (uVar11 == uVar4) {
        uVar21 = uVar21 + 1;
      }
      else {
        FUN_0004e0c0();
      }
    }
    iVar20 = 0;
  }
  piVar15 = piVar16;
  puVar9 = puVar23;
  if (((*piVar16 != iVar20) || ((int)((uint)*(byte *)(piVar16 + 1) << 0x1f) < 0)) && (uVar21 != 1))
  {
    piVar15 = (int *)piVar16[5];
    if (piVar15 == (int *)0x0) {
      puVar9 = puVar23 + -0x20;
      piVar15 = (int *)(puVar23 + -0x20);
    }
    piVar15[1] = iVar5;
    piVar15[2] = iVar8;
    piVar15[3] = iVar25;
    piVar15[4] = iVar26;
    piVar15[5] = iVar5;
    piVar15[6] = iVar8;
    *piVar15 = iVar20;
    piVar15[6] = (int)piVar16;
    piVar16[5] = (int)piVar15;
    if (iVar20 == 0) {
      bVar1 = 2;
    }
    else {
      bVar1 = 6;
    }
    *(byte *)(piVar15 + 1) = bVar1 | *(byte *)(piVar15 + 1) & 0xf9;
  }
  puVar2[*(int *)(*local_70 + 4) + (1 - (int)local_74)] = (char)uVar21;
  if (uVar21 != 1) {
    piVar15[2] = piVar15[2] + 1;
    if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1d) < 0) {
      piVar15[3] = piVar15[3] + 1;
    }
  }
  puVar2 = (undefined1 *)FUN_00057840(0x3d,puVar13);
  piVar16 = piVar15;
  puVar23 = puVar9;
switchD_0005183c_caseD_e:
  param_1 = FUN_0004f450();
  goto LAB_00051812;
LAB_00052072:
  iVar20 = FUN_00057840(0,iVar20);
  if (*(int *)(iVar17 + 4) != iVar20) {
    FUN_00055970(iVar20 - *(int *)(iVar17 + 4));
    FUN_0004e424();
  }
LAB_00052082:
  pppppppiVar10 = local_60;
  pppppppiVar22 = (int *******)&local_60;
  while (local_74 = pppppppiVar10, local_74 != (int *******)0x0) {
    pppppppiVar22 = local_74;
    pppppppiVar10 = (int *******)*local_74;
  }
  ppppppiVar12 = (int ******)FUN_000955b4(8);
  pppppppiVar10 = DAT_000d9b34;
  *pppppppiVar22 = ppppppiVar12;
  if (bVar24) {
    DAT_000d9b34 = local_74;
  }
  else {
    pppppppiVar10 = (int *******)0x0;
  }
  local_74 = pppppppiVar10;
  pppppppiVar10 = (int *******)FUN_0005248c(2);
  if (bVar24) {
    DAT_000d9b34 = local_74;
  }
  else {
    local_74 = pppppppiVar10;
    iVar20 = FUN_00052344();
    pppppppiVar10 = local_74;
    if (iVar20 != 10) {
      FUN_0004efb0(10);
      goto LAB_0005215e;
    }
  }
  (*pppppppiVar22)[1] = (int *****)pppppppiVar10;
  if (bVar24) {
    FUN_00051764();
    DAT_000d9b78 = 0;
  }
  while (*(uint *)(iVar17 + 0xc) <= uVar4) {
LAB_0005215e:
    FUN_00056820();
  }
  puVar13 = *(undefined1 **)(iVar17 + 4);
  if (puVar2 != (undefined1 *)0x0) {
    iVar17 = FUN_0009d99a(puVar13,puVar2,uVar4);
    puVar13 = (undefined1 *)(iVar17 + uVar4);
  }
  uVar14 = 0x84;
LAB_00051a0a:
  puVar2 = puVar13 + 1;
  *puVar13 = uVar14;
  goto switchD_0005183c_caseD_e;
switchD_0005183c_caseD_1:
  if ((*piVar16 == 0) && (piVar16[2] == 0)) goto switchD_0005183c_caseD_b;
  *puVar2 = (char)param_1;
  FUN_0004ef94();
  param_1 = FUN_0004f450();
  puVar2 = puVar2 + 1;
  puVar13 = puVar23;
  goto LAB_0005180c;
switchD_0005183c_caseD_b:
  if (*piVar16 == 3) {
    pcVar6 = "missing \'))\'";
LAB_00051b60:
                    /* WARNING: Subroutine does not return */
    FUN_00057860(pcVar6);
  }
  if ((*piVar16 != 0) && (param_3 == 0)) {
    pcVar6 = "unterminated quoted string";
    goto LAB_00051b60;
  }
  if (piVar16[2] != 0) {
    pcVar6 = "missing \'}\'";
    goto LAB_00051b60;
  }
  *puVar2 = 0;
  pcVar6 = *(char **)(iVar17 + 4);
  if (param_3 != 0) {
LAB_00051be6:
    DAT_000d9b6c = local_68;
    DAT_000d9ad0 = local_60;
    FUN_00055970(puVar2 + (1 - (int)pcVar6));
    DAT_000d9b7c = pcVar6;
    DAT_000d9b4c = 3;
    return;
  }
  if (((((param_1 & 0xfffffffd) != 0x3c) && (param_1 != 0x13e)) || (local_68 != 0)) ||
     (iVar5 = FUN_0009566a(pcVar6), iVar5 == 0)) {
    FUN_0004e0c0();
    goto LAB_00051be6;
  }
  if (*pcVar6 == '\0') {
    iVar5 = -1;
  }
  else {
    iVar5 = FUN_0009d462(pcVar6);
  }
  puVar7 = (undefined4 *)FUN_000955b4(0x18);
  if (param_1 == 0x3e) {
    puVar7[2] = 1;
    iVar8 = FUN_00094f64();
    if (iVar8 == 0x3e) {
      uVar3 = 0x15;
    }
    else if (iVar8 == 0x7c) {
      uVar3 = 0x12;
    }
    else {
      if (iVar8 != 0x26) {
        uVar3 = 0x10;
LAB_00051cea:
        *puVar7 = uVar3;
LAB_00051cec:
        FUN_0004e0c0();
        goto LAB_00051bd4;
      }
      uVar3 = 0x16;
    }
  }
  else if (param_1 == 0x13e) {
    puVar7[2] = 1;
    FUN_0004f450();
    uVar3 = 0x11;
  }
  else {
    iVar8 = FUN_00094f64();
    if (iVar8 == 0x3e) {
      uVar3 = 0x14;
    }
    else {
      if (0x3e < iVar8) {
LAB_00051d4c:
        uVar3 = 0x13;
        goto LAB_00051cea;
      }
      if (iVar8 != 0x26) {
        if (iVar8 != 0x3c) goto LAB_00051d4c;
        puVar7 = (undefined4 *)FUN_000955b4(0x10);
        *puVar7 = 0x18;
        DAT_000d9b40 = FUN_000955b4(0x10);
        *(undefined4 **)(DAT_000d9b40 + 4) = puVar7;
        iVar8 = FUN_00094f64();
        if (iVar8 == 0x2d) {
          *(undefined4 *)(DAT_000d9b40 + 0xc) = 1;
          goto LAB_00051bd4;
        }
        goto LAB_00051cec;
      }
      uVar3 = 0x17;
    }
  }
  *puVar7 = uVar3;
LAB_00051bd4:
  if (-1 < iVar5) {
    puVar7[2] = iVar5;
  }
  DAT_000d9b4c = 2;
  DAT_000d9b70 = puVar7;
  return;
}
