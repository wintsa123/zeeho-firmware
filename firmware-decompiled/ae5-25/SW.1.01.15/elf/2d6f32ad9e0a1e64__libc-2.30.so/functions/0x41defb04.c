// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41decba4、coprocessor_movefromRt、iswctype、FUN_41d92698、bcmp，操作全局量 LAB_41defb8a、LAB_41defc7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41defb04
// 地址：0x41defb04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_41defb04(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  wint_t *pwVar24;
  int iVar25;
  uint *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  int *piVar29;
  char *pcVar30;
  uint uVar31;
  bool bVar32;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_48;
  int local_38;
  int local_34;

  cVar1 = *(char *)(param_1 + param_3 * 8 + 4);
  if (cVar1 == '\a') {
    iVar20 = *(int *)(param_4 + 4);
    pbVar4 = (byte *)(iVar20 + param_5);
    bVar2 = *(byte *)(iVar20 + param_5);
    if (bVar2 < 0xc2) {
      return (byte *)0x0;
    }
    if (*(int *)(param_4 + 0x30) <= param_5 + 1) {
      return (byte *)0x0;
    }
    bVar3 = pbVar4[1];
    if (bVar2 < 0xe0) {
      if ((bVar3 ^ 0x80) < 0x40) {
        return (byte *)0x2;
      }
      return (byte *)0x0;
    }
    if (bVar2 < 0xf0) {
      bVar32 = bVar3 == 0x9f;
      if (bVar3 < 0xa0) {
        bVar32 = bVar2 == 0xe0;
      }
      if (bVar32) {
        return (byte *)0x0;
      }
      pbVar27 = (byte *)0x3;
    }
    else if (bVar2 < 0xf8) {
      bVar32 = bVar3 == 0x8f;
      if (bVar3 < 0x90) {
        bVar32 = bVar2 == 0xf0;
      }
      if (bVar32) {
        return (byte *)0x0;
      }
      pbVar27 = (byte *)0x4;
    }
    else if (bVar2 < 0xfc) {
      if ((bVar2 == 0xf8) && (bVar3 < 0x88)) {
        return (byte *)0x0;
      }
      pbVar27 = (byte *)0x5;
    }
    else {
      if (0xfd < bVar2) {
        return (byte *)0x0;
      }
      if ((bVar2 == 0xfc) && (bVar3 < 0x84)) {
        return (byte *)0x0;
      }
      pbVar27 = (byte *)0x6;
    }
    if (*(int *)(param_4 + 0x30) < (int)(pbVar27 + param_5)) {
      return (byte *)0x0;
    }
    do {
      pbVar4 = pbVar4 + 1;
      if (0x3f < (*pbVar4 ^ 0x80)) {
        return (byte *)0x0;
      }
    } while (pbVar27 + iVar20 + param_5 + -1 != pbVar4);
    return pbVar27;
  }
  iVar20 = *(int *)(param_4 + 0x50);
  if (iVar20 == 1) {
    if (cVar1 == '\x05') {
      return (byte *)0x0;
    }
    pbVar4 = (byte *)0x1;
    bVar32 = true;
  }
  else {
    pbVar4 = (byte *)FUN_41decba4(param_4,param_5);
    if (cVar1 == '\x05') {
      if (pbVar4 == (byte *)0x1) {
        return (byte *)0x0;
      }
      if ((-1 < *param_2 << 0x19) && (*(char *)(*(int *)(param_4 + 4) + param_5) == '\n')) {
        return (byte *)0x0;
      }
      if (-1 < *param_2 << 0x18) {
        return pbVar4;
      }
      if (*(char *)(*(int *)(param_4 + 4) + param_5) == '\0') {
        return (byte *)0x0;
      }
      return pbVar4;
    }
    bVar32 = (int)pbVar4 < 2;
  }
  piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar27 = (byte *)0x1;
  local_34 = *(int *)(*piVar11 + 0xc);
  local_38 = *(int *)(local_34 + 0x24);
  if (local_38 != 0) {
    iVar12 = *(int *)(param_4 + 4);
    pcVar30 = (char *)(iVar12 + param_5);
    local_48 = pcVar30 + 1;
    iVar13 = *(int *)(*(int *)(local_34 + 0x2c) + (uint)*(byte *)(iVar12 + param_5) * 4);
    if (iVar13 < 0) {
      uVar31 = (*(int *)(param_4 + 0x30) - param_5) - 1;
      piVar8 = (int *)(*(int *)(local_34 + 0x34) - iVar13);
LAB_41defb8a:
      bVar2 = *(byte *)(piVar8 + 1);
      iVar13 = *piVar8;
      while (uVar22 = (uint)bVar2, -1 < iVar13) {
        uVar23 = uVar31;
        if (uVar22 <= uVar31) {
          uVar23 = uVar22;
        }
        if (uVar23 != 0) {
          piVar29 = piVar8 + 1;
          uVar21 = 0;
          pcVar9 = pcVar30;
          do {
            piVar29 = (int *)((int)piVar29 + 1);
            pcVar9 = pcVar9 + 1;
            if (*(char *)piVar29 != *pcVar9) {
              uVar23 = uVar21;
              break;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar23);
        }
        if (uVar22 == uVar23) goto LAB_41defc7c;
        piVar8 = (int *)((int)piVar8 + uVar22 + 5);
        uVar22 = uVar22 + 1 & 3;
        if (uVar22 != 0) {
          piVar8 = (int *)((int)piVar8 + (4 - uVar22));
        }
        bVar2 = *(byte *)(piVar8 + 1);
        iVar13 = *piVar8;
      }
      uVar23 = uVar31;
      if (uVar22 <= uVar31) {
        uVar23 = uVar22;
      }
      if (uVar23 != 0) {
        piVar29 = piVar8 + 1;
        uVar21 = 0;
        pcVar9 = pcVar30;
        do {
          piVar29 = (int *)((int)piVar29 + 1);
          pcVar9 = pcVar9 + 1;
          if (*(char *)piVar29 != *pcVar9) {
            uVar23 = uVar21;
            break;
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 != uVar23);
      }
      if (uVar22 == uVar23) goto LAB_41defc7c;
      if ((uVar31 == uVar23) || ((byte)local_48[uVar23] < *(byte *)((int)piVar8 + uVar23 + 5))) {
LAB_41defc14:
        piVar8 = (int *)((int)piVar8 +
                        ((short)(ushort)bVar2 * 2 - ((short)(ushort)bVar2 * 2 + 1U & 3)) + 9);
        goto LAB_41defb8a;
      }
      if (uVar22 == 0) goto LAB_41defc7c;
      pcVar9 = (char *)((int)piVar8 + uVar22 + 4);
      uVar23 = 0;
      pcVar5 = pcVar30;
      while( true ) {
        pcVar9 = pcVar9 + 1;
        pcVar5 = pcVar5 + 1;
        if (*pcVar9 != *pcVar5) break;
        uVar23 = uVar23 + 1;
        if (uVar22 == uVar23) goto LAB_41df0178;
      }
      if (uVar22 != uVar23) {
        if ((byte)local_48[uVar23] <= *(byte *)((int)piVar8 + uVar23 + uVar22 + 5))
        goto LAB_41defc7c;
        goto LAB_41defc14;
      }
LAB_41df0178:
      uVar22 = uVar23;
LAB_41defc7c:
      local_48 = local_48 + uVar22;
    }
    pbVar27 = (byte *)(local_48 + (-param_5 - iVar12));
    if (1 < (int)pbVar27) {
      bVar32 = false;
    }
  }
  bVar32 = (bool)(bVar32 ^ 1);
  if (cVar1 != '\x06') {
    bVar32 = false;
  }
  if (!bVar32) {
    return (byte *)0x0;
  }
  piVar8 = *(int **)(param_1 + param_3 * 8);
  iVar12 = *(int *)(param_4 + 4);
  pbVar14 = (byte *)(iVar12 + param_5);
  if (piVar8[10] == 0) {
    iVar13 = piVar8[7];
    if ((piVar8[0xb] != 0) || (iVar13 != 0)) goto LAB_41defcdc;
    uVar31 = 0;
  }
  else {
    iVar13 = piVar8[7];
LAB_41defcdc:
    if (iVar20 == 1) {
      uVar31 = (uint)*(byte *)(iVar12 + param_5);
    }
    else {
      uVar31 = *(wint_t *)(*(int *)(param_4 + 8) + param_5 * 4);
    }
    if (0 < iVar13) {
      iVar20 = 0;
      pwVar24 = (wint_t *)(*piVar8 + -4);
      do {
        pwVar24 = pwVar24 + 1;
        iVar20 = iVar20 + 1;
        if (*pwVar24 == uVar31) goto LAB_41defd0e;
      } while (iVar20 != iVar13);
    }
    if (0 < piVar8[0xb]) {
      iVar20 = 0;
      do {
        iVar13 = iVar20 * 4;
        iVar20 = iVar20 + 1;
        iVar13 = iswctype(uVar31,*(wctype_t *)(piVar8[5] + iVar13));
        if (iVar13 != 0) goto LAB_41defd0e;
      } while (iVar20 < piVar8[0xb]);
      local_34 = *(int *)(*piVar11 + 0xc);
      local_38 = *(int *)(local_34 + 0x24);
    }
  }
  if (local_38 == 0) {
    if (0 < piVar8[10]) {
      puVar15 = (uint *)(piVar8[3] + -4);
      iVar20 = 0;
      do {
        puVar15 = puVar15 + 1;
        if ((*puVar15 <= uVar31) && (uVar31 <= *(uint *)(piVar8[4] + iVar20 * 4))) {
LAB_41defd0e:
          if ((int)((uint)*(byte *)(piVar8 + 6) << 0x1f) < 0) {
            return (byte *)0x0;
          }
          return pbVar4;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != piVar8[10]);
    }
  }
  else {
    iVar20 = piVar8[8];
    if ((iVar20 != 0) && (0 < iVar20)) {
      iVar13 = 0;
      piVar29 = (int *)(piVar8[1] + -4);
      do {
        piVar29 = piVar29 + 1;
        pbVar16 = (byte *)(*(int *)(local_34 + 0x60) + *piVar29);
        pbVar17 = (byte *)(uint)*(byte *)(*(int *)(local_34 + 0x60) + *piVar29);
        if (pbVar17 == pbVar27) {
          pbVar28 = pbVar14 + -1;
          pbVar7 = (byte *)0x0;
          do {
            if (pbVar17 == pbVar7) goto LAB_41deff08;
            pbVar28 = pbVar28 + 1;
            pbVar7 = pbVar7 + 1;
            pbVar16 = pbVar16 + 1;
          } while (*pbVar28 == *pbVar16);
        }
        iVar13 = iVar13 + 1;
      } while (iVar20 != iVar13);
    }
    iVar20 = piVar8[10];
    if (iVar20 != 0) {
      if ((int)pbVar4 < (int)pbVar27) {
        iVar13 = *(int *)(local_34 + 0x60);
        iVar6 = *(int *)(local_34 + 100) - iVar13;
        if (iVar6 < 1) {
          uVar31 = 0xffffffff;
        }
        else {
          iVar25 = 0;
          do {
            iVar25 = iVar25 + (uint)*(byte *)(iVar13 + iVar25);
            pbVar16 = (byte *)(uint)*(byte *)(iVar13 + iVar25 + 1);
            if (pbVar27 == pbVar16) {
              pbVar17 = (byte *)(iVar25 + 1 + iVar13);
              pbVar28 = pbVar14 + -1;
              do {
                pbVar17 = pbVar17 + 1;
                pbVar7 = pbVar28 + (2 - (int)pbVar14);
                if (*pbVar17 != pbVar28[1]) goto LAB_41df0098;
                pbVar28 = pbVar28 + 1;
              } while (pbVar27 + iVar25 + iVar13 + 1 != pbVar17);
              if (pbVar16 == pbVar7) {
                iVar6 = ((uint)(pbVar16 + iVar25 + 5) & 0xfffffffc) + 4;
                uVar31 = *(uint *)(iVar13 + (*(int *)(iVar13 + iVar6) + 1) * 4 + iVar6);
                goto LAB_41defe10;
              }
            }
LAB_41df0098:
            iVar25 = ((uint)(pbVar16 + iVar25 + 5) & 0xfffffffc) +
                     *(int *)(iVar13 + ((uint)(pbVar16 + iVar25 + 5) & 0xfffffffc) + 4) * 4 + 0xc;
          } while (iVar25 < iVar6);
          uVar31 = 0xffffffff;
        }
      }
      else {
        uVar31 = FUN_41d92698(*(undefined4 *)(local_34 + 0x68),uVar31);
        iVar20 = piVar8[10];
      }
LAB_41defe10:
      if (0 < iVar20) {
        iVar13 = 0;
        puVar15 = (uint *)(piVar8[3] + -4);
        do {
          puVar15 = puVar15 + 1;
          if ((*puVar15 <= uVar31) && (uVar31 <= *(uint *)(piVar8[4] + iVar13 * 4)))
          goto LAB_41deffde;
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar20);
      }
    }
    iVar20 = piVar8[9];
    if (iVar20 != 0) {
      iVar13 = *(int *)(*piVar11 + 0xc);
      uVar31 = *(uint *)(*(int *)(iVar13 + 0x2c) + (uint)*(byte *)(iVar12 + param_5) * 4);
      if ((int)uVar31 < 0) {
        puVar15 = (uint *)(*(int *)(iVar13 + 0x34) - uVar31);
        pbVar16 = pbVar14 + 1;
        pbVar17 = pbVar27 + -1;
LAB_41defe70:
        while( true ) {
          pbVar10 = (byte *)(uint)(byte)puVar15[1];
          pbVar28 = (byte *)((int)puVar15 + 5);
          uVar31 = *puVar15;
          pbVar7 = pbVar17;
          if (pbVar10 <= pbVar17) {
            pbVar7 = pbVar10;
          }
          if ((int)uVar31 < 0) break;
          pbVar18 = (byte *)0x0;
          if (pbVar7 != (byte *)0x0) {
            puVar15 = puVar15 + 1;
            pbVar18 = (byte *)0x0;
            pbVar19 = pbVar14;
            do {
              puVar15 = (uint *)((int)puVar15 + 1);
              pbVar19 = pbVar19 + 1;
              if (*(byte *)puVar15 != *pbVar19) break;
              pbVar18 = pbVar18 + 1;
            } while (pbVar18 != pbVar7);
          }
          if (pbVar10 == pbVar18) goto LAB_41deff72;
          puVar15 = (uint *)(pbVar28 + (int)pbVar10);
          if (((uint)(pbVar10 + 1) & 3) != 0) {
            puVar15 = (uint *)((int)puVar15 + (4 - ((uint)(pbVar10 + 1) & 3)));
          }
        }
        pbVar18 = (byte *)0x0;
        if (pbVar7 != (byte *)0x0) {
          puVar26 = puVar15 + 1;
          pbVar18 = (byte *)0x0;
          pbVar19 = pbVar14;
          do {
            puVar26 = (uint *)((int)puVar26 + 1);
            pbVar19 = pbVar19 + 1;
            if (*(byte *)puVar26 != *pbVar19) break;
            pbVar18 = pbVar18 + 1;
          } while (pbVar18 != pbVar7);
        }
        if (pbVar10 == pbVar18) {
          iVar12 = 0;
          goto LAB_41deff66;
        }
        if ((pbVar17 == pbVar18) || (pbVar16[(int)pbVar18] < pbVar28[(int)pbVar18])) {
LAB_41deff50:
          iVar12 = (short)(ushort)(byte)puVar15[1] * 2;
          puVar15 = (uint *)(pbVar28 + ((iVar12 + 4) - (iVar12 + 1U & 3)));
          goto LAB_41defe70;
        }
        if (pbVar10 == (byte *)0x0) goto LAB_41df0016;
        pbVar7 = pbVar10 + 4 + (int)puVar15;
        pbVar19 = (byte *)0x0;
        pbVar18 = pbVar14;
        while( true ) {
          pbVar7 = pbVar7 + 1;
          pbVar18 = pbVar18 + 1;
          if (*pbVar7 != *pbVar18) break;
          pbVar19 = pbVar19 + 1;
          if (pbVar10 == pbVar19) goto LAB_41df0170;
        }
        if (pbVar10 != pbVar19) {
          if (pbVar16[(int)pbVar19] <= (pbVar28 + (int)pbVar10)[(int)pbVar19]) goto LAB_41df0016;
          goto LAB_41deff50;
        }
LAB_41df0170:
        pbVar10 = pbVar19;
LAB_41df0016:
        uVar23 = (uint)*(byte *)((int)puVar15 + 5);
        uVar22 = (uint)pbVar14[1];
        if (uVar23 == uVar22) {
          iVar6 = 1 - (int)pbVar28;
          pbVar7 = pbVar28;
          do {
            pbVar16 = pbVar16 + 1;
            uVar22 = (uint)*pbVar16;
            pbVar17 = pbVar7 + iVar6;
            pbVar7 = pbVar7 + 1;
            uVar23 = (uint)*pbVar7;
          } while (uVar23 == uVar22);
        }
        else {
          iVar6 = 1 - (int)pbVar28;
          pbVar17 = (byte *)0x0;
        }
        pbVar28 = pbVar28 + (int)pbVar17;
        iVar12 = 0;
        pbVar14 = pbVar14 + (int)(pbVar17 + 1);
        while (iVar12 = (uVar22 - uVar23) + iVar12 * 0x100, pbVar28 + iVar6 < pbVar10) {
          pbVar14 = pbVar14 + 1;
          uVar22 = (uint)*pbVar14;
          pbVar28 = pbVar28 + 1;
          uVar23 = (uint)*pbVar28;
        }
LAB_41deff66:
        uVar31 = *(uint *)(*(int *)(iVar13 + 0x38) + (iVar12 - uVar31) * 4);
      }
LAB_41deff72:
      uVar22 = uVar31 & 0xffffff;
      if (uVar22 != 0) {
        iVar12 = *(int *)(iVar13 + 0x30);
        bVar2 = *(byte *)(iVar12 + uVar22);
        if (0 < iVar20) {
          puVar15 = (uint *)(piVar8[2] + -4);
          iVar13 = 0;
          do {
            puVar15 = puVar15 + 1;
            iVar13 = iVar13 + 1;
            uVar23 = *puVar15 & 0xffffff;
            if (((uint)*(byte *)(iVar12 + uVar23) == (uint)bVar2 &&
                 (int)*puVar15 >> 0x18 == (int)uVar31 >> 0x18) &&
               (iVar6 = bcmp((void *)(uVar22 + 1 + iVar12),(void *)(uVar23 + 1 + iVar12),(uint)bVar2
                            ), iVar6 == 0)) goto LAB_41deffde;
          } while (iVar20 != iVar13);
        }
      }
    }
  }
  if (-1 < (int)((uint)*(byte *)(piVar8 + 6) << 0x1f)) {
    return (byte *)0x0;
  }
LAB_41defda6:
  if ((int)pbVar4 < (int)pbVar27) {
    return pbVar27;
  }
  return pbVar4;
LAB_41deffde:
  pbVar7 = pbVar27;
LAB_41deff08:
  if (-1 < (int)((uint)*(byte *)(piVar8 + 6) << 0x1f)) {
    return pbVar7;
  }
  if (0 < (int)pbVar7) {
    return (byte *)0x0;
  }
  goto LAB_41defda6;
}
