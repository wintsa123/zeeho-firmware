// 功能：QUnicodeTools：初始化 CharAttributes。
// 名称：initCharAttributes
// 地址：0x41517938
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTools::initCharAttributes(unsigned short const*, int, QUnicodeTools::ScriptItem const*,
   int, QCharAttributes*, QFlags<QUnicodeTools::CharAttributeOption>) */

void QUnicodeTools::initCharAttributes
               (int param_1,uint param_2,int param_3,int param_4,byte *param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  int local_438;
  undefined4 local_434;
  undefined1 *local_430;
  undefined1 auStack_428 [1028];

  if ((int)param_2 < 1) {
    return;
  }
  if ((param_6 & 0x1000) == 0) {
    memset(param_5,0,param_2 + 1);
  }
  if ((int)(param_6 << 0x1f) < 0) {
    uVar12 = 2;
    uVar11 = 0;
    do {
      uVar1 = (uint)*(ushort *)(param_1 + uVar11 * 2);
      if ((((uVar1 & 0xfffffc00) == 0xd800) && (param_2 != uVar11 + 1)) &&
         (uVar7 = (uint)*(ushort *)(uVar11 * 2 + param_1 + 2), (uVar7 & 0xfffffc00) == 0xdc00)) {
        uVar1 = uVar7 + uVar1 * 0x400 + 0xfca02400;
        uVar7 = uVar11 + 1;
      }
      else {
        uVar7 = uVar11;
      }
      iVar2 = QUnicodeTables::properties(uVar1);
      iVar15 = uVar12 * 0xd;
      uVar12 = *(byte *)(iVar2 + 0x10) & 0xf;
      if ((&DAT_4164deac)[uVar12 + iVar15] != '\0') {
        param_5[uVar11] = param_5[uVar11] | 1;
      }
      uVar11 = uVar7 + 1;
    } while (param_2 != uVar11);
    param_5[param_2] = param_5[param_2] | 1;
  }
  if ((int)(param_6 << 0x1e) < 0) {
    iVar15 = 0;
    uVar11 = 0;
    uVar12 = 2;
    do {
      uVar1 = (uint)*(ushort *)(param_1 + uVar11 * 2);
      if ((((uVar1 & 0xfffffc00) == 0xd800) && (param_2 != uVar11 + 1)) &&
         (uVar7 = (uint)*(ushort *)(uVar11 * 2 + param_1 + 2), (uVar7 & 0xfffffc00) == 0xdc00)) {
        uVar1 = uVar7 + uVar1 * 0x400 + 0xfca02400;
        uVar7 = uVar11 + 1;
      }
      else {
        uVar7 = uVar11;
      }
      iVar2 = QUnicodeTables::properties(uVar1);
      uVar1 = (uint)(*(byte *)(iVar2 + 0x10) >> 4);
      uVar4 = (uint)(byte)(&UNK_4164df55)[uVar12 * 0x10 + (uint)(*(byte *)(iVar2 + 0x10) >> 4)];
      if (uVar4 == 0) {
        if (uVar1 == 4) {
          uVar1 = uVar12;
        }
      }
      else {
        uVar9 = uVar7;
        if (uVar4 - 2 < 2) {
          do {
            uVar13 = uVar9 + 1;
            if (param_2 <= uVar13) goto LAB_41517c6e;
            uVar3 = (uint)*(ushort *)(param_1 + uVar13 * 2);
            if ((uVar3 & 0xfffffc00) == 0xd800) {
              if (param_2 != uVar9 + 2) {
                uVar8 = (uint)*(ushort *)(param_1 + uVar13 * 2 + 2);
                if ((uVar8 & 0xfffffc00) == 0xdc00) {
                  uVar3 = uVar8 + uVar3 * 0x400 + 0xfca02400;
                  uVar13 = uVar9 + 2;
                }
              }
            }
            iVar2 = QUnicodeTables::properties(uVar3);
            uVar3 = (uint)(*(byte *)(iVar2 + 0x10) >> 4);
            uVar9 = uVar13;
          } while (uVar3 == 4);
          if (uVar3 == uVar12) {
            uVar1 = uVar12;
            uVar7 = uVar13;
          }
          else if ((uVar4 == 3) && (uVar3 - 7 < 2)) {
            uVar1 = uVar3;
            uVar7 = uVar13;
          }
          else {
LAB_41517c6e:
            if (uVar1 == 9) {
              if (uVar12 == 7) goto LAB_41517ad8;
            }
LAB_41517c7a:
            bVar5 = param_5[uVar11];
            pbVar10 = param_5 + uVar11;
            param_5[uVar11] = bVar5 | 2;
            if (iVar15 != 0) {
              param_5[uVar11] = bVar5 | 0x42;
            }
            if (uVar1 < 9) {
              if (6 < uVar1) goto LAB_41517cae;
              if (uVar1 != 6) goto LAB_41517c9c;
              iVar15 = 2;
              *pbVar10 = *pbVar10 | 0x20;
            }
            else if (uVar1 == 0xe) {
LAB_41517cae:
              iVar15 = 1;
              *pbVar10 = *pbVar10 | 0x20;
            }
            else {
LAB_41517c9c:
              iVar15 = 0;
            }
          }
        }
        else if (uVar4 == 1) goto LAB_41517c7a;
      }
LAB_41517ad8:
      uVar11 = uVar7 + 1;
      if (param_2 == uVar11) goto code_r0x41517ae0;
      uVar12 = uVar1;
    } while( true );
  }
LAB_41517afe:
  if ((int)(param_6 << 0x1d) < 0) {
    uVar11 = 10;
    uVar12 = 0;
    do {
      uVar1 = (uint)*(ushort *)(param_1 + uVar12 * 2);
      if ((((uVar1 & 0xfffffc00) == 0xd800) && (param_2 != uVar12 + 1)) &&
         (uVar7 = (uint)*(ushort *)(uVar12 * 2 + param_1 + 2), (uVar7 & 0xfffffc00) == 0xdc00)) {
        uVar1 = uVar7 + uVar1 * 0x400 + 0xfca02400;
        uVar7 = uVar12 + 1;
      }
      else {
        uVar7 = uVar12;
      }
      iVar15 = QUnicodeTables::properties(uVar1);
      bVar5 = *(byte *)(iVar15 + 0x11);
      uVar11 = (uint)(byte)(&DAT_4164e055)[uVar11 * 0xe + (uint)bVar5];
      uVar1 = uVar7;
      if (uVar11 == 0xc) {
        while (uVar4 = uVar1 + 1, uVar4 < param_2) {
          uVar11 = (uint)*(ushort *)(param_1 + uVar4 * 2);
          if ((uVar11 & 0xfffffc00) == 0xd800) {
            if (param_2 != uVar1 + 2) {
              uVar9 = (uint)*(ushort *)(uVar4 * 2 + param_1 + 2);
              if ((uVar9 & 0xfffffc00) == 0xdc00) {
                uVar11 = uVar9 + uVar11 * 0x400 + 0xfca02400;
                uVar4 = uVar1 + 2;
              }
            }
          }
          iVar15 = QUnicodeTables::properties(uVar11);
          switch(*(undefined1 *)(iVar15 + 0x11)) {
          case 0:
          case 4:
          case 5:
          case 9:
          case 0xb:
          case 0xd:
            uVar1 = uVar4;
            break;
          default:
            goto switchD_41517d24_caseD_1;
          case 6:
            uVar11 = 0;
            goto LAB_41517b8a;
          }
        }
switchD_41517d24_caseD_1:
        param_5[uVar12] = param_5[uVar12] | 4;
        uVar11 = (uint)(byte)(&DAT_4164e055)[bVar5];
        uVar4 = uVar7;
      }
      else {
        uVar4 = uVar7;
        if (uVar11 == 0xb) goto switchD_41517d24_caseD_1;
      }
LAB_41517b8a:
      uVar12 = uVar4 + 1;
    } while (param_2 != uVar12);
    param_5[param_2] = param_5[param_2] | 4;
  }
  if ((int)(param_6 << 0x1c) < 0) {
    uVar11 = 0;
    uVar12 = 0x22;
    iVar15 = 0;
    uVar7 = 0;
    uVar1 = 0x22;
    do {
      uVar4 = (uint)*(ushort *)(param_1 + uVar7 * 2);
      if ((((uVar4 & 0xfffffc00) == 0xd800) && (param_2 != uVar7 + 1)) &&
         (uVar9 = (uint)*(ushort *)(uVar7 * 2 + param_1 + 2), (uVar9 & 0xfffffc00) == 0xdc00)) {
        uVar4 = uVar9 + uVar4 * 0x400 + 0xfca02400;
        uVar9 = uVar7 + 1;
      }
      else {
        uVar9 = uVar7;
      }
      pbVar10 = (byte *)QUnicodeTables::properties(uVar4);
      uVar4 = (uint)pbVar10[0x12];
      if (uVar4 == 0x1e) {
        if ((3 >> (uint)*pbVar10) << 0x1f < 0) goto LAB_41517d80;
switchD_41517fe6_caseD_3:
        iVar2 = 0;
        goto LAB_41517c1e;
      }
      if (uVar4 == 0x15) {
LAB_41517d80:
        if ((uVar1 == 0x14) || (0x1f < uVar1)) {
          bVar5 = *pbVar10;
          goto switchD_41517fe6_caseD_c;
        }
        uVar4 = 0x15;
      }
      else {
        bVar5 = *pbVar10;
        switch(uVar4) {
        case 0:
        case 0x10:
          iVar2 = 2;
          break;
        case 1:
        case 2:
          iVar2 = 5;
          break;
        default:
          goto switchD_41517fe6_caseD_3;
        case 9:
        case 10:
          iVar2 = 1;
          break;
        case 0xb:
          uVar4 = 0xb;
          iVar2 = 3;
          break;
        case 0xc:
switchD_41517fe6_caseD_c:
          uVar4 = 0xc;
          if (bVar5 != 0x1a) goto switchD_41517fe6_caseD_3;
        case 7:
        case 8:
          iVar2 = 4;
        }
LAB_41517c1e:
        cVar6 = (&DAT_4164e0ef)[iVar15 * 6 + iVar2];
        iVar15 = iVar2;
        if (cVar6 == '\x01') {
          uVar11 = uVar9;
        }
        else {
          uVar13 = uVar11;
          if (cVar6 == '\x03') {
            while (uVar13 = uVar13 + 1, uVar13 < uVar7) {
              param_5[uVar13] = param_5[uVar13] & 0xf7;
            }
            iVar15 = 0;
          }
          else if (cVar6 == '\0') {
            iVar15 = 0;
          }
          else {
          }
        }
      }
      if (0x20 < uVar1) {
        if ((uVar1 == 0x21) && (uVar4 == 0x22)) goto switchD_41517e18_default;
        bVar5 = param_5[uVar7] | 0x88;
LAB_41517c5a:
        param_5[uVar7] = bVar5;
        goto switchD_41517e18_default;
      }
      if (uVar4 < 0x20) {
        if (0x1d < uVar12) {
          uVar12 = 0xc;
        }
        uVar13 = uVar4;
        if (0x1d < uVar4) {
          uVar13 = 0xc;
        }
        switch((&UNK_4164e113)[uVar12 * 0x1e + uVar13]) {
        case 1:
switchD_41517e18_caseD_1:
          bVar5 = param_5[uVar7] | 8;
          goto LAB_41517c5a;
        case 2:
          if (uVar1 == 0x20) goto switchD_41517e18_caseD_1;
        default:
switchD_41517e18_default:
          uVar12 = uVar4;
          break;
        case 3:
          if (uVar1 == 0x20) goto switchD_41517e18_caseD_1;
          break;
        case 4:
          if (uVar1 == 0x20) {
            uVar12 = uVar4;
          }
        }
      }
      else if (uVar4 != 0x20) {
        uVar12 = uVar4;
      }
      uVar7 = uVar9 + 1;
      if (param_2 == uVar7) goto code_r0x41517dd0;
      uVar1 = uVar4;
    } while( true );
  }
LAB_41517e52:
  if ((int)(param_6 << 0x1b) < 0) {
    uVar12 = 0;
    do {
      uVar11 = (uint)*(ushort *)(param_1 + uVar12 * 2);
      if ((uVar11 & 0xfffffc00) == 0xd800) {
        if (param_2 != uVar12 + 1) {
          uVar1 = (uint)*(ushort *)(uVar12 * 2 + param_1 + 2);
          if ((uVar1 & 0xfffffc00) == 0xdc00) {
            uVar11 = uVar1 + uVar11 * 0x400 + 0xfca02400;
            uVar12 = uVar12 + 1;
          }
        }
LAB_41517ea4:
        if ((uVar11 - 9 < 5) ||
           ((0x7f < uVar11 &&
            (((uVar11 == 0x85 || (uVar11 == 0xa0)) ||
             (iVar15 = QChar::isSpace_helper(uVar11), iVar15 != 0)))))) goto LAB_41517eca;
      }
      else {
        if (uVar11 != 0x20) goto LAB_41517ea4;
LAB_41517eca:
        param_5[uVar12] = param_5[uVar12] | 0x10;
      }
      uVar12 = uVar12 + 1;
    } while (param_2 != uVar12);
  }
  if (((DAT_4178d564 == 0) && (param_3 != 0)) && (0 < param_4)) {
    FUN_4151806c(&local_438,0);
    if (local_438 < param_4) {
      FUN_41518096(&local_438,local_434,param_4);
    }
    uVar12 = *(int *)(param_3 + 4) - 1U & 0xff;
    if (uVar12 < 0x42) {
      cVar6 = (&DAT_4164e497)[uVar12];
      if (cVar6 == '\x1c') {
        cVar6 = '\0';
      }
    }
    else {
      cVar6 = '\0';
    }
    iVar15 = 0;
    for (iVar2 = 1; iVar2 != param_4; iVar2 = iVar2 + 1) {
      uVar12 = *(int *)(param_3 + 4 + iVar2 * 8) - 1U & 0xff;
      if (uVar12 < 0x42) {
        cVar14 = (&DAT_4164e497)[uVar12];
        if (cVar6 != cVar14) {
          if (cVar14 != '\x1c') goto LAB_41517f36;
        }
      }
      else if (cVar6 != '\0') {
        cVar14 = '\0';
LAB_41517f36:
        FUN_4151811c(&local_438);
        iVar15 = iVar2;
        cVar6 = cVar14;
      }
    }
    if (*(int *)(param_3 + iVar15 * 8) + 1 < (int)param_2) {
      FUN_4151811c(&local_438);
    }
    FUN_4154b716(param_1,param_2,local_430,local_434,param_5);
    if (local_430 != auStack_428) {
      free(local_430);
    }
  }
  return;
code_r0x41517ae0:
  if (iVar15 != 0) {
    param_5[param_2] = param_5[param_2] | 0x40;
  }
  param_5[param_2] = param_5[param_2] | 2;
  goto LAB_41517afe;
code_r0x41517dd0:
  if ((&DAT_4164e0ef)[iVar15 * 6] == '\x03') {
    while (uVar11 = uVar11 + 1, uVar11 < uVar7) {
      param_5[uVar11] = param_5[uVar11] & 0xf7;
    }
  }
  *param_5 = *param_5 & 0x77;
  param_5[uVar7] = param_5[uVar7] | 0x88;
  goto LAB_41517e52;
}
