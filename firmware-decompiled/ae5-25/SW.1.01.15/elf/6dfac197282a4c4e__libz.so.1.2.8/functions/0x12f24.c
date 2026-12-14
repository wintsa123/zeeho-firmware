// 功能：实现 deflate：处理相关业务逻辑；调用 FUN_0001864c、FUN_00012174、adler32、crc32、FUN_000124aa，使用字符串 "stream error"，并访问全局量 LAB_00012f6c，根据条件分支处理。
// 名称：deflate
// 地址：0x12f24
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint deflate(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  void *__s;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  int extraout_r1;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  int *piVar16;
  undefined1 uVar17;
  int iVar18;
  bool bVar19;

  if (((param_1 == (int *)0x0) || (piVar16 = (int *)param_1[7], piVar16 == (int *)0x0)) ||
     (5 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((piVar16[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  iVar8 = param_1[4];
  if (iVar8 == 0) goto LAB_00012f6c;
  iVar18 = piVar16[10];
  *piVar16 = (int)param_1;
  piVar16[10] = param_2;
  if (piVar16[1] == 0x2a) {
    if (piVar16[6] != 2) {
      if ((piVar16[0x22] < 2) && (iVar9 = piVar16[0x21], 1 < iVar9)) {
        if (iVar9 < 6) {
          iVar9 = 1;
        }
        else if (iVar9 == 6) {
          iVar9 = 2;
        }
        else {
          iVar9 = 3;
        }
      }
      else {
        iVar9 = 0;
      }
      uVar6 = piVar16[0xc] * 0x1000 - 0x7800U | iVar9 << 6;
      if (piVar16[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      FUN_0001864c(uVar6,0x1f,iVar8,piVar16[0x1b],param_4);
      piVar16[1] = 0x71;
      uVar3 = FUN_00012174(piVar16,(uVar6 + 0x1f) - extraout_r1);
      if (piVar16[0x1b] != 0) {
        uVar3 = FUN_00012174(uVar3,*(undefined2 *)((int)param_1 + 0x32));
        FUN_00012174(uVar3,(short)param_1[0xc]);
      }
      iVar8 = adler32(0,0);
      param_1[0xc] = iVar8;
      goto LAB_0001333a;
    }
    iVar8 = crc32(0,0);
    iVar12 = piVar16[5];
    iVar9 = piVar16[2];
    param_1[0xc] = iVar8;
    piVar16[5] = iVar12 + 1;
    *(undefined1 *)(iVar9 + iVar12) = 0x1f;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0x8b;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 8;
    piVar13 = (int *)piVar16[7];
    iVar8 = piVar16[5];
    if (piVar13 != (int *)0x0) {
      if (piVar13[0xb] == 0) {
        cVar7 = '\0';
      }
      else {
        cVar7 = '\x02';
      }
      if (*piVar13 != 0) {
        cVar7 = cVar7 + '\x01';
      }
      if (piVar13[4] == 0) {
        cVar4 = '\0';
      }
      else {
        cVar4 = '\x04';
      }
      iVar9 = piVar13[9];
      if (piVar13[7] == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\b';
      }
      piVar16[5] = iVar8 + 1;
      if (iVar9 == 0) {
        cVar11 = '\0';
      }
      else {
        cVar11 = '\x10';
      }
      *(char *)(piVar16[2] + iVar8) = cVar11 + cVar7 + cVar4 + cVar5;
      uVar3 = *(undefined4 *)(piVar16[7] + 4);
      iVar8 = piVar16[5];
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)uVar3;
      iVar8 = piVar16[5];
      uVar3 = *(undefined4 *)(piVar16[7] + 4);
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)((uint)uVar3 >> 8);
      uVar2 = *(undefined2 *)(piVar16[7] + 6);
      iVar8 = piVar16[5];
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)uVar2;
      uVar17 = *(undefined1 *)(piVar16[7] + 7);
      iVar8 = piVar16[5];
      piVar16[5] = iVar8 + 1;
      *(undefined1 *)(piVar16[2] + iVar8) = uVar17;
      uVar17 = 2;
      if (piVar16[0x21] != 9) {
        if (piVar16[0x22] < 2) {
          if (piVar16[0x21] < 2) {
            uVar17 = 4;
          }
          else {
            uVar17 = 0;
          }
        }
        else {
          uVar17 = 4;
        }
      }
      iVar8 = piVar16[5];
      piVar16[5] = iVar8 + 1;
      *(undefined1 *)(piVar16[2] + iVar8) = uVar17;
      uVar3 = *(undefined4 *)(piVar16[7] + 0xc);
      iVar8 = piVar16[5];
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)uVar3;
      if (*(int *)(piVar16[7] + 0x10) != 0) {
        uVar3 = *(undefined4 *)(piVar16[7] + 0x14);
        iVar8 = piVar16[5];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)uVar3;
        iVar8 = piVar16[5];
        uVar3 = *(undefined4 *)(piVar16[7] + 0x14);
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)((uint)uVar3 >> 8);
      }
      if (*(int *)(piVar16[7] + 0x2c) != 0) {
        iVar8 = crc32(param_1[0xc],piVar16[2],piVar16[5]);
        param_1[0xc] = iVar8;
      }
      piVar16[8] = 0;
      piVar16[1] = 0x45;
      goto LAB_00013150;
    }
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 0;
    uVar17 = 2;
    if (piVar16[0x21] != 9) {
      if (piVar16[0x22] < 2) {
        if (piVar16[0x21] < 2) {
          uVar17 = 4;
        }
        else {
          uVar17 = 0;
        }
      }
      else {
        uVar17 = 4;
      }
    }
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = uVar17;
    iVar8 = piVar16[5];
    piVar16[5] = iVar8 + 1;
    *(undefined1 *)(piVar16[2] + iVar8) = 3;
    piVar16[1] = 0x71;
LAB_00013034:
    if (piVar16[1] == 0x5b) goto LAB_0001320c;
LAB_0001303c:
    if (piVar16[1] == 0x67) goto LAB_00013286;
  }
  else {
LAB_0001333a:
    if (piVar16[1] == 0x45) {
LAB_00013150:
      if (*(int *)(piVar16[7] + 0x10) != 0) {
        uVar6 = piVar16[5];
        while ((uint)piVar16[8] < (uint)*(ushort *)(piVar16[7] + 0x14)) {
          uVar15 = piVar16[5];
          if (uVar15 == piVar16[3]) {
            if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < uVar15)) {
              iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,uVar15 - uVar6);
              param_1[0xc] = iVar8;
            }
            FUN_000124aa(param_1);
            uVar6 = piVar16[5];
            if (piVar16[3] == uVar6) break;
          }
          iVar9 = *(int *)(piVar16[7] + 0x10);
          iVar8 = piVar16[5];
          piVar16[5] = iVar8 + 1;
          *(undefined1 *)(piVar16[2] + iVar8) = *(undefined1 *)(iVar9 + piVar16[8]);
          piVar16[8] = piVar16[8] + 1;
        }
        if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < (uint)piVar16[5])) {
          iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,piVar16[5] - uVar6);
          param_1[0xc] = iVar8;
        }
        if (piVar16[8] != *(int *)(piVar16[7] + 0x14)) goto LAB_00013342;
        piVar16[8] = 0;
      }
      piVar16[1] = 0x49;
    }
    else {
LAB_00013342:
      if (piVar16[1] != 0x49) goto LAB_00013034;
    }
    if (*(int *)(piVar16[7] + 0x1c) != 0) {
      uVar6 = piVar16[5];
      do {
        uVar15 = piVar16[5];
        if (uVar15 == piVar16[3]) {
          if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < uVar15)) {
            iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,uVar15 - uVar6);
            param_1[0xc] = iVar8;
          }
          FUN_000124aa(param_1);
          uVar6 = piVar16[5];
          if (piVar16[3] == uVar6) {
            bVar19 = true;
            break;
          }
        }
        iVar8 = *(int *)(piVar16[7] + 0x1c);
        iVar9 = piVar16[8];
        piVar16[8] = iVar9 + 1;
        cVar7 = *(char *)(iVar8 + iVar9);
        iVar8 = piVar16[5];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = cVar7;
        bVar19 = false;
      } while (cVar7 != '\0');
      if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < (uint)piVar16[5])) {
        iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,piVar16[5] - uVar6);
        param_1[0xc] = iVar8;
      }
      if (bVar19) goto LAB_00013034;
      piVar16[8] = 0;
    }
    piVar16[1] = 0x5b;
LAB_0001320c:
    if (*(int *)(piVar16[7] + 0x24) != 0) {
      uVar6 = piVar16[5];
      do {
        uVar15 = piVar16[5];
        if (uVar15 == piVar16[3]) {
          if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < uVar15)) {
            iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,uVar15 - uVar6);
            param_1[0xc] = iVar8;
          }
          FUN_000124aa(param_1);
          uVar6 = piVar16[5];
          if (piVar16[3] == uVar6) {
            bVar19 = true;
            goto LAB_00013262;
          }
        }
        iVar8 = *(int *)(piVar16[7] + 0x24);
        iVar9 = piVar16[8];
        piVar16[8] = iVar9 + 1;
        cVar7 = *(char *)(iVar8 + iVar9);
        iVar8 = piVar16[5];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = cVar7;
      } while (cVar7 != '\0');
      bVar19 = false;
LAB_00013262:
      if ((*(int *)(piVar16[7] + 0x2c) != 0) && (uVar6 < (uint)piVar16[5])) {
        iVar8 = crc32(param_1[0xc],piVar16[2] + uVar6,piVar16[5] - uVar6);
        param_1[0xc] = iVar8;
      }
      if (bVar19) goto LAB_0001303c;
    }
    piVar16[1] = 0x67;
LAB_00013286:
    if (*(int *)(piVar16[7] + 0x2c) != 0) {
      if ((uint)piVar16[3] < piVar16[5] + 2U) {
        FUN_000124aa(param_1);
      }
      iVar8 = piVar16[5];
      if ((uint)piVar16[3] < iVar8 + 2U) goto LAB_00013044;
      iVar9 = param_1[0xc];
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)iVar9;
      iVar8 = piVar16[5];
      iVar9 = param_1[0xc];
      piVar16[5] = iVar8 + 1;
      *(char *)(piVar16[2] + iVar8) = (char)((uint)iVar9 >> 8);
      iVar8 = crc32(0,0);
      param_1[0xc] = iVar8;
    }
    piVar16[1] = 0x71;
  }
LAB_00013044:
  if (piVar16[5] == 0) {
    if (param_1[1] == 0) {
      if (param_2 == 5) {
        iVar8 = 9;
      }
      else {
        iVar8 = 0;
      }
      if (iVar18 < 5) {
        iVar9 = 0;
      }
      else {
        iVar9 = 9;
      }
      if (((int)(param_2 * 2 - iVar8) <= iVar18 * 2 - iVar9) && (param_2 != 4)) goto LAB_00012f6c;
    }
  }
  else {
    FUN_000124aa(param_1);
    if (param_1[4] == 0) goto LAB_0001305a;
  }
  if (piVar16[1] == 0x29a) {
    if (param_1[1] != 0) {
LAB_00012f6c:
      param_1[6] = (int)"buffer error";
      return 0xfffffffb;
    }
LAB_000133de:
    if (piVar16[0x1d] == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (piVar16[1] == 0x29a) goto LAB_0001343e;
    }
  }
  else if (param_1[1] == 0) goto LAB_000133de;
  if (piVar16[0x22] == 2) {
    do {
      do {
        if ((piVar16[0x1d] == 0) && (FUN_000122e4(piVar16), piVar16[0x1d] == 0)) {
          if (param_2 != 0) goto LAB_00013652;
          goto LAB_00013418;
        }
        piVar13 = piVar16 + 0x5a8;
        piVar16[0x18] = 0;
        bVar1 = *(byte *)(piVar16[0xe] + piVar16[0x1b]);
        iVar8 = *piVar13;
        *(undefined2 *)(piVar16[0x5a9] + iVar8 * 2) = 0;
        *piVar13 = iVar8 + 1;
        *(byte *)(piVar16[0x5a6] + iVar8) = bVar1;
        *(short *)(piVar16 + bVar1 + 0x25) = (short)piVar16[bVar1 + 0x25] + 1;
        piVar16[0x1d] = piVar16[0x1d] + -1;
        iVar8 = piVar16[0x1b];
        piVar16[0x1b] = iVar8 + 1;
      } while (*piVar13 != piVar16[0x5a7] + -1);
      iVar18 = piVar16[0x17];
      if (iVar18 < 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = piVar16[0xe] + iVar18;
      }
      FUN_00016c48(piVar16,iVar9,(iVar8 + 1) - iVar18,0);
      piVar16[0x17] = piVar16[0x1b];
      FUN_000124aa(*piVar16);
    } while (*(int *)(*piVar16 + 0x10) != 0);
  }
  else {
    if (piVar16[0x22] != 3) {
      uVar6 = (**(code **)(&DAT_0002ce68 + piVar16[0x21] * 0xc))(piVar16,param_2);
      goto LAB_0001341a;
    }
    do {
      do {
        if ((uint)piVar16[0x1d] < 0x103) {
          FUN_000122e4(piVar16);
          if ((uint)piVar16[0x1d] < 0x103) {
            if (param_2 == 0) goto LAB_00013418;
            if (piVar16[0x1d] == 0) goto LAB_00013652;
          }
        }
        uVar6 = piVar16[0x1d];
        piVar16[0x18] = 0;
        if ((2 < uVar6) && (iVar8 = piVar16[0x1b], iVar8 != 0)) {
          iVar9 = piVar16[0xe];
          iVar18 = iVar9 + iVar8 + -1;
          cVar7 = *(char *)(iVar9 + iVar8 + -1);
          if ((*(char *)(iVar18 + 1) == cVar7) &&
             ((*(char *)(iVar18 + 2) == cVar7 && (*(char *)(iVar18 + 3) == cVar7)))) {
            pcVar14 = (char *)(iVar18 + 3);
            pcVar10 = (char *)(iVar8 + 0x102 + iVar9);
            while( true ) {
              if (pcVar14[1] != cVar7) {
                pcVar14 = pcVar14 + 1;
                goto LAB_000136d0;
              }
              if (pcVar14[2] != cVar7) break;
              if (pcVar14[3] != cVar7) {
                pcVar14 = pcVar14 + 3;
                goto LAB_000136d0;
              }
              if (pcVar14[4] != cVar7) {
                pcVar14 = pcVar14 + 4;
                goto LAB_000136d0;
              }
              if (pcVar14[5] != cVar7) {
                pcVar14 = pcVar14 + 5;
                goto LAB_000136d0;
              }
              if (pcVar14[6] != cVar7) {
                pcVar14 = pcVar14 + 6;
                goto LAB_000136d0;
              }
              if (pcVar14[7] != cVar7) {
                pcVar14 = pcVar14 + 7;
                goto LAB_000136d0;
              }
              pcVar14 = pcVar14 + 8;
              if ((*pcVar14 != cVar7) || (pcVar10 <= pcVar14)) goto LAB_000136d0;
            }
            pcVar14 = pcVar14 + 2;
LAB_000136d0:
            uVar15 = 0x102 - ((int)pcVar10 - (int)pcVar14);
            if (uVar6 < uVar15) {
              piVar16[0x18] = uVar6;
            }
            else {
              piVar16[0x18] = uVar15;
            }
          }
        }
        piVar13 = piVar16 + 0x5a8;
        iVar8 = *piVar13;
        iVar18 = piVar16[0x5a6];
        if ((uint)piVar16[0x18] < 3) {
          bVar1 = *(byte *)(piVar16[0xe] + piVar16[0x1b]);
          *(undefined2 *)(piVar16[0x5a9] + iVar8 * 2) = 0;
          *piVar13 = iVar8 + 1;
          *(byte *)(iVar18 + iVar8) = bVar1;
          *(short *)(piVar16 + bVar1 + 0x25) = (short)piVar16[bVar1 + 0x25] + 1;
          bVar19 = piVar16[0x5a7] + -1 == *piVar13;
          piVar16[0x1d] = piVar16[0x1d] + -1;
          piVar16[0x1b] = piVar16[0x1b] + 1;
        }
        else {
          uVar6 = piVar16[0x18] - 3;
          *(undefined2 *)(piVar16[0x5a9] + iVar8 * 2) = 1;
          *piVar13 = iVar8 + 1;
          *(char *)(iVar18 + iVar8) = (char)uVar6;
          *(short *)(piVar16 + (byte)(&DAT_0001bf6c)[uVar6 & 0xff] + 0x126) =
               (short)piVar16[(byte)(&DAT_0001bf6c)[uVar6 & 0xff] + 0x126] + 1;
          *(short *)(piVar16 + 0x262) = (short)piVar16[0x262] + 1;
          bVar19 = piVar16[0x5a7] + -1 == *piVar13;
          piVar16[0x1b] = piVar16[0x1b] + piVar16[0x18];
          piVar16[0x1d] = piVar16[0x1d] - piVar16[0x18];
          piVar16[0x18] = 0;
        }
      } while (!bVar19);
      iVar8 = piVar16[0x17];
      if (iVar8 < 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = piVar16[0xe] + iVar8;
      }
      FUN_00016c48(piVar16,iVar18,piVar16[0x1b] - iVar8,0);
      piVar16[0x17] = piVar16[0x1b];
      FUN_000124aa(*piVar16);
    } while (*(int *)(*piVar16 + 0x10) != 0);
  }
LAB_00013418:
  uVar6 = 0;
LAB_0001341a:
  if (uVar6 - 2 < 2) {
    piVar16[1] = 0x29a;
    if (uVar6 != 2) goto LAB_0001343e;
  }
  else if (uVar6 != 0) {
    if (uVar6 != 1) {
LAB_0001343e:
      if (param_2 != 4) {
        return 0;
      }
      if (piVar16[6] < 1) {
        return 1;
      }
      uVar6 = param_1[0xc];
      if (piVar16[6] == 2) {
        iVar8 = piVar16[5];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)uVar6;
        iVar8 = piVar16[5];
        iVar18 = param_1[0xc];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)((uint)iVar18 >> 8);
        iVar8 = piVar16[5];
        uVar2 = *(undefined2 *)((int)param_1 + 0x32);
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)uVar2;
        iVar8 = piVar16[5];
        uVar17 = *(undefined1 *)((int)param_1 + 0x33);
        piVar16[5] = iVar8 + 1;
        *(undefined1 *)(piVar16[2] + iVar8) = uVar17;
        iVar18 = piVar16[5];
        iVar8 = param_1[2];
        piVar16[5] = iVar18 + 1;
        *(char *)(piVar16[2] + iVar18) = (char)iVar8;
        iVar8 = piVar16[5];
        iVar18 = param_1[2];
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)((uint)iVar18 >> 8);
        iVar8 = piVar16[5];
        uVar2 = *(undefined2 *)((int)param_1 + 10);
        piVar16[5] = iVar8 + 1;
        *(char *)(piVar16[2] + iVar8) = (char)uVar2;
        iVar8 = piVar16[5];
        uVar17 = *(undefined1 *)((int)param_1 + 0xb);
        piVar16[5] = iVar8 + 1;
        *(undefined1 *)(piVar16[2] + iVar8) = uVar17;
      }
      else {
        uVar3 = FUN_00012174(piVar16,uVar6 >> 0x10);
        FUN_00012174(uVar3,(short)param_1[0xc]);
      }
      FUN_000124aa(param_1);
      iVar18 = piVar16[6];
      iVar8 = iVar18;
      if (0 < iVar18) {
        iVar8 = -iVar18;
      }
      if (iVar18 < 1) {
        return (uint)(piVar16[5] == 0);
      }
      piVar16[6] = iVar8;
      return (uint)(piVar16[5] == 0);
    }
    if (param_2 == 1) {
      FUN_00016bc0(piVar16);
    }
    else if ((param_2 != 5) && (FUN_00016b0c(piVar16,0,0), param_2 == 3)) {
      iVar8 = piVar16[0x13];
      __s = (void *)piVar16[0x11];
      *(undefined2 *)((int)__s + (iVar8 + 0x7fffffff) * 2) = 0;
      memset(__s,0,(iVar8 + -1) * 2);
      if (piVar16[0x1d] == 0) {
        piVar16[0x1b] = 0;
        piVar16[0x17] = 0;
        piVar16[0x5ad] = 0;
      }
    }
    FUN_000124aa(param_1);
    if (param_1[4] != 0) goto LAB_0001343e;
    goto LAB_0001305a;
  }
  if (param_1[4] != 0) {
    return 0;
  }
LAB_0001305a:
  piVar16[10] = -1;
  return 0;
LAB_00013652:
  iVar8 = 0;
  piVar16[0x5ad] = 0;
  if (param_2 == 4) {
    iVar18 = piVar16[0x17];
    if (-1 < iVar18) {
      iVar8 = piVar16[0xe] + iVar18;
    }
    FUN_00016c48(piVar16,iVar8,piVar16[0x1b] - iVar18,1);
    piVar16[0x17] = piVar16[0x1b];
    FUN_000124aa(*piVar16);
    if (*(int *)(*piVar16 + 0x10) == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
    }
  }
  else if (piVar16[0x5a8] == 0) {
    uVar6 = 1;
  }
  else {
    iVar18 = piVar16[0x17];
    if (-1 < iVar18) {
      iVar8 = piVar16[0xe] + iVar18;
    }
    FUN_00016c48(piVar16,iVar8,piVar16[0x1b] - iVar18,0);
    piVar16[0x17] = piVar16[0x1b];
    FUN_000124aa(*piVar16);
    uVar6 = (uint)(*(int *)(*piVar16 + 0x10) != 0);
  }
  goto LAB_0001341a;
}
