// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0035f4b8、LAB_0035f4c2，按多分支选择处理路径，读写参数对象字段，使用常量 0x1e6c、0x430、0x304。
// 名称：FUN_0035f418
// 地址：0x35f418
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035f418(int param_1,uint param_2,int param_3,int param_4,int param_5,short param_6,
                 int param_7,int param_8,int param_9,uint param_10)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  int iVar23;
  short *psVar24;
  short *psVar25;
  int iVar26;
  uint uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  uint local_88;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_40;
  uint local_3c;
  uint local_34;

  bVar28 = *(char *)(param_1 + 0x1e6c) == '\x03';
  iVar9 = *(int *)(param_1 + (param_2 + 0x430) * 4);
  if (bVar28) {
    uVar7 = 1;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0x1e6c) - 0x304;
  }
  iVar10 = *(int *)(param_1 + 0x2d0);
  if (!bVar28) {
    uVar7 = (uint)(uVar7 == 0);
  }
  if (*(int *)(param_1 + 0x10b8) != 0) {
    iVar15 = *(int *)(param_1 + 0x2d1c);
    iVar11 = *(int *)(param_1 + 0x660);
    iVar14 = iVar15 + iVar9;
    iVar6 = *(int *)(param_1 + 0x664);
    *(undefined2 *)(iVar11 + iVar14 * 4) = 0;
    *(undefined4 *)(param_1 + (param_2 + 0x1ba) * 8) = 0;
    *(undefined2 *)(iVar11 + iVar14 * 4 + 2) = 0;
    *(undefined4 *)(param_1 + param_2 * 8 + 0xdd4) = 0;
    *(undefined2 *)(iVar6 + iVar14 * 4) = 0;
    *(undefined2 *)(iVar14 * 4 + iVar6 + 2) = 0;
    if (param_5 == 0) {
      return;
    }
    iVar10 = iVar10 + iVar9;
    iVar9 = iVar9 + 1 + iVar15;
    iVar18 = iVar15 + iVar10 + 1;
    iVar8 = *(int *)(param_1 + 0x10ac);
    iVar19 = *(int *)(param_1 + 0x2da0);
    iVar14 = (iVar15 + iVar10) * 4;
    *(undefined2 *)(iVar11 + iVar9 * 4) = 0;
    *(undefined2 *)(iVar11 + iVar9 * 4 + 2) = 0;
    *(undefined2 *)(iVar11 + (iVar15 + iVar10) * 4) = 0;
    *(undefined2 *)(iVar11 + iVar14 + 2) = 0;
    *(undefined2 *)(iVar11 + iVar18 * 4) = 0;
    *(undefined2 *)(iVar11 + iVar18 * 4 + 2) = 0;
    *(undefined2 *)(iVar19 + iVar8 * 4 + 2) = 0;
    *(undefined2 *)(iVar19 + iVar8 * 4) = 0;
    *(undefined2 *)(iVar6 + iVar9 * 4) = 0;
    *(undefined2 *)(iVar9 * 4 + iVar6 + 2) = 0;
    *(undefined2 *)(iVar6 + iVar10 * 4) = 0;
    *(undefined2 *)(iVar14 + iVar6 + 2) = 0;
    *(undefined2 *)(iVar6 + iVar18 * 4) = 0;
    *(undefined2 *)(iVar18 * 4 + iVar6 + 2) = 0;
    return;
  }
  iVar14 = *(int *)(param_1 + 0x2d1c);
  iVar6 = param_1 + param_10 * 4;
  iVar18 = iVar9 - iVar10;
  iVar11 = *(int *)(iVar6 + 0x660);
  iVar15 = iVar14 + iVar18;
  psVar25 = (short *)(iVar11 + iVar15 * 4);
  if (param_5 != 0) {
    iVar19 = *(int *)(param_1 + 0x2cf4);
    if (iVar19 == 0) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      iVar8 = *(int *)(param_1 + 0x10ac);
      if (iVar8 != *(int *)(param_1 + 0x2c4) + -1) goto LAB_0035f4b8;
      iVar23 = iVar14 + iVar18 + -1;
      iVar26 = iVar18 + -1;
      psVar24 = (short *)(iVar11 + iVar23 * 4);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x10ac);
      if (iVar8 == *(int *)(param_1 + 0x2c4) + -1) {
        iVar23 = iVar14 + iVar18 + -2;
        iVar26 = iVar18 + -2;
        psVar24 = (short *)(iVar11 + iVar23 * 4);
      }
      else {
LAB_0035f4b8:
        iVar23 = iVar14 + iVar18 + 2;
        iVar26 = iVar18 + 2;
        psVar24 = (short *)(iVar11 + iVar23 * 4);
      }
    }
LAB_0035f4c2:
    if ((*(int *)(param_1 + 0x16e0) == 0) || (param_2 - 2 < 2)) goto LAB_0035f4ce;
    bVar28 = false;
    local_88 = 0;
    goto LAB_0035f4e0;
  }
  switch(param_2) {
  case 0:
    iVar8 = *(int *)(param_1 + 0x10ac);
    if (iVar8 < 1) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0xffffffff;
    }
    break;
  case 1:
    iVar8 = *(int *)(param_1 + 0x10ac);
    uVar7 = param_2;
    if (iVar8 == *(int *)(param_1 + 0x2c4) + -1) {
      uVar7 = 0xffffffff;
    }
    break;
  case 2:
    iVar26 = iVar18 + 1;
    goto LAB_0035ff2c;
  case 3:
    iVar26 = iVar18 + -1;
LAB_0035ff2c:
    iVar19 = *(int *)(param_1 + 0x2cf4);
    iVar23 = iVar14 + iVar26;
    iVar8 = *(int *)(param_1 + 0x10ac);
    psVar24 = (short *)(iVar11 + iVar23 * 4);
    goto LAB_0035f4ce;
  default:
    iVar19 = *(int *)(param_1 + 0x2cf4);
    iVar8 = *(int *)(param_1 + 0x10ac);
    iVar26 = iVar18;
    iVar23 = iVar15;
    psVar24 = psVar25;
    goto LAB_0035f4c2;
  }
  iVar26 = uVar7 + iVar18;
  iVar23 = iVar14 + iVar26;
  psVar24 = (short *)(iVar11 + iVar23 * 4);
  if (*(int *)(param_1 + 0x16e0) == 0) {
    iVar19 = *(int *)(param_1 + 0x2cf4);
LAB_0035f4ce:
    bVar28 = true;
    local_88 = (uint)(1 < *(int *)(param_1 + 0x2c4));
  }
  else {
    bVar28 = false;
    iVar19 = *(int *)(param_1 + 0x2cf4);
    local_88 = 0;
  }
LAB_0035f4e0:
  bVar29 = iVar8 != 0;
  bVar30 = (param_2 & 0xfffffffd) == 1;
  bVar3 = bVar29 || bVar30;
  bVar4 = bVar3;
  bVar5 = bVar28;
  if (iVar19 == 0) {
    local_34 = local_88;
  }
  else {
    if (bVar28) {
      if (*(char *)(param_8 + iVar18) == '\0') {
        bVar5 = true;
      }
      else {
        bVar28 = false;
        bVar5 = bVar28;
      }
    }
    if (local_88 == 0) {
LAB_0035fe3e:
      local_34 = local_88;
      if (!bVar29 && !bVar30) goto LAB_0035f508;
    }
    else {
      if (*(char *)(param_8 + iVar26) != '\0') {
        local_88 = 0;
        goto LAB_0035fe3e;
      }
      local_34 = 1;
      if (!bVar29 && !bVar30) goto LAB_0035f508;
    }
    if (*(char *)(param_8 + iVar9 + -1) == '\0') {
      bVar4 = true;
    }
    else {
      bVar3 = false;
      bVar4 = bVar3;
    }
  }
LAB_0035f508:
  if (bVar28) {
    local_74 = (uint)psVar25[1];
    local_58 = *(int *)(iVar6 + 0x2ce0);
    local_78 = (uint)*(short *)(iVar11 + iVar15 * 4);
    uVar7 = (uint)*(byte *)(local_58 + iVar15);
    local_7c = 1 - uVar7;
  }
  else {
    local_58 = *(int *)(iVar6 + 0x2ce0);
    uVar7 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
  }
  if (local_88 == 0) {
    local_54 = local_88;
    local_50 = local_88;
    uVar16 = 0;
    local_68 = uVar7;
  }
  else {
    uVar16 = (uint)*(byte *)(local_58 + iVar23);
    local_54 = (uint)*psVar24;
    local_50 = (uint)psVar24[1];
    local_7c = local_7c + (1 - uVar16);
    local_68 = uVar7 + uVar16;
  }
  if (bVar3) {
    iVar15 = iVar9 + -1 + iVar14;
    local_64 = (uint)*(short *)(iVar11 + iVar15 * 4);
    local_3c = (uint)*(byte *)(local_58 + iVar15);
    local_68 = local_68 + local_3c;
    local_7c = local_7c + (1 - local_3c);
    local_60 = (uint)*(short *)(iVar11 + iVar15 * 4 + 2);
  }
  else {
    local_64 = 0;
    local_60 = 0;
    local_3c = 0;
  }
  uVar12 = 1 - *(int *)(param_1 + 0x164c);
  if (iVar19 == 0) {
LAB_0035f8e6:
    if (uVar7 == 0) {
      bVar5 = false;
    }
    if (bVar5) {
      iVar11 = *(int *)(param_1 + 0x7a8);
      uVar7 = (int)local_78 >> (uVar12 & 0xff);
      if (iVar11 == 3) {
        uVar21 = *(uint *)(param_1 + 0x2cfc);
        if (param_10 == 0 || uVar21 != 0) {
          uVar27 = param_10 ^ uVar21;
          if (param_10 == 0) {
            local_78 = *(int *)(param_1 + 0x2d2c);
            uVar21 = uVar27;
          }
          else {
            local_78 = *(int *)(param_1 + 0x2d30);
          }
          goto LAB_0035f918;
        }
        iVar11 = *(int *)(param_1 + 0x2d30);
        if (2 < iVar11) {
          iVar11 = 3;
        }
        local_74 = (int)local_74 >> (uVar12 & 0xff);
        uVar21 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
        local_78 = (uint)(short)(((int)(uVar21 * uVar7) >> 8) << (uVar12 & 0xff));
LAB_003601fa:
        uVar7 = (int)(uVar21 * local_74) >> 8;
      }
      else {
        local_78 = *(int *)(param_1 + 0x2d00);
        uVar27 = param_10 ^ *(uint *)(param_1 + 0x2cfc);
        uVar21 = *(uint *)(param_1 + 0x2cfc);
LAB_0035f918:
        iVar15 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
        if ((int)local_78 < 4) {
          iVar19 = uVar27 * 0x1c + local_78;
        }
        else {
          iVar19 = uVar27 * 0x1c + 3;
        }
        uVar20 = (uint)*(ushort *)(&DAT_0056f44c + (iVar19 + 0x14) * 2);
        if (iVar15 < 0x100) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar19 + 0xc) * 2)) {
            uVar7 = (int)(uVar7 * *(ushort *)(&DAT_0056f44c + (iVar19 + 4) * 2)) >> 8;
          }
          else {
            if ((int)uVar7 < 0) {
              uVar20 = -uVar20;
            }
            uVar7 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar19 + 8) * 2) * uVar7) >> 8) + uVar20;
          }
        }
        iVar15 = *(int *)(param_1 + 0x1e78);
        uVar20 = -iVar15;
        if ((-uVar7 == iVar15 || -iVar15 < (int)uVar7) &&
           (uVar20 = iVar15 - 1U, (int)uVar7 <= (int)(iVar15 - 1U))) {
          uVar20 = uVar7;
        }
        bVar30 = iVar11 == 3;
        local_78 = (uint)(short)(uVar20 << (uVar12 & 0xff));
        if (!bVar30) {
          iVar11 = *(int *)(param_1 + 0x2d00);
        }
        local_74 = (int)local_74 >> (uVar12 & 0xff);
        if (bVar30) {
          if (uVar21 == 0) {
            uVar27 = 0;
            if (param_10 != 0) {
              iVar11 = *(int *)(param_1 + 0x2d30);
              if (2 < iVar11) {
                iVar11 = 3;
              }
              uVar21 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
              goto LAB_003601fa;
            }
          }
          else if (param_10 != 0) {
            iVar11 = *(int *)(param_1 + 0x2d30);
            goto LAB_0035f9b4;
          }
          iVar11 = *(int *)(param_1 + 0x2d2c);
        }
LAB_0035f9b4:
        iVar15 = (local_74 ^ (int)local_74 >> 0x1f) - ((int)local_74 >> 0x1f);
        if (iVar11 < 4) {
          iVar11 = uVar27 * 0x1c + iVar11;
        }
        else {
          iVar11 = uVar27 * 0x1c + 3;
        }
        uVar7 = (uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x18) * 2);
        if (iVar15 < 0x40) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x10) * 2)) {
            local_74 = (int)(local_74 * *(ushort *)(&DAT_0056f44c + (iVar11 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_74 < 0) {
              uVar7 = -uVar7;
            }
            local_74 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar11 + 8) * 2) * local_74) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(iVar6 + 0x2d14) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_74) && (uVar7 = iVar11 - 1, (int)local_74 <= (int)uVar7)) {
            uVar7 = local_74;
          }
        }
        else {
          uVar21 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar21;
          if (((int)(1 - uVar21) <= (int)local_74) && (uVar7 = uVar21, (int)local_74 <= (int)uVar21)
             ) {
            uVar7 = local_74;
          }
        }
      }
      local_74 = (uint)(short)(uVar7 << (uVar12 & 0xff));
    }
    if (uVar16 == 0) {
      local_34 = 0;
    }
    if (local_34 != 0) {
      iVar11 = *(int *)(param_1 + 0x7a8);
      local_54 = (int)local_54 >> (uVar12 & 0xff);
      if (iVar11 == 3) {
        local_34 = *(uint *)(param_1 + 0x2cfc);
        if (local_34 != 0 || param_10 == 0) {
          uVar7 = param_10 ^ local_34;
          if (param_10 == 0) {
            iVar15 = *(int *)(param_1 + 0x2d2c);
            local_34 = uVar7;
          }
          else {
            iVar15 = *(int *)(param_1 + 0x2d30);
          }
          goto LAB_0035fa6e;
        }
        iVar11 = *(int *)(param_1 + 0x2d30);
        if (2 < iVar11) {
          iVar11 = 3;
        }
        local_50 = (int)local_50 >> (uVar12 & 0xff);
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
        local_54 = (uint)(short)(((int)(uVar7 * local_54) >> 8) << (uVar12 & 0xff));
LAB_0036025c:
        uVar7 = (int)(uVar7 * local_50) >> 8;
      }
      else {
        iVar15 = *(int *)(param_1 + 0x2d00);
        uVar7 = param_10 ^ *(uint *)(param_1 + 0x2cfc);
        local_34 = *(uint *)(param_1 + 0x2cfc);
LAB_0035fa6e:
        iVar19 = (local_54 ^ (int)local_54 >> 0x1f) - ((int)local_54 >> 0x1f);
        if (iVar15 < 4) {
          iVar15 = uVar7 * 0x1c + iVar15;
        }
        else {
          iVar15 = uVar7 * 0x1c + 3;
        }
        uVar16 = (uint)*(ushort *)(&DAT_0056f44c + (iVar15 + 0x14) * 2);
        if (iVar19 < 0x100) {
          if (iVar19 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar15 + 0xc) * 2)) {
            local_54 = (int)(local_54 * *(ushort *)(&DAT_0056f44c + (iVar15 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_54 < 0) {
              uVar16 = -uVar16;
            }
            local_54 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar15 + 8) * 2) * local_54) >> 8) +
                       uVar16;
          }
        }
        iVar15 = *(int *)(param_1 + 0x1e78);
        uVar16 = -iVar15;
        if ((-local_54 == iVar15 || -iVar15 < (int)local_54) &&
           (uVar16 = iVar15 - 1U, (int)local_54 <= (int)(iVar15 - 1U))) {
          uVar16 = local_54;
        }
        bVar30 = iVar11 == 3;
        local_54 = (uint)(short)(uVar16 << (uVar12 & 0xff));
        if (!bVar30) {
          iVar11 = *(int *)(param_1 + 0x2d00);
        }
        local_50 = (int)local_50 >> (uVar12 & 0xff);
        if (bVar30) {
          if (local_34 == 0) {
            uVar7 = 0;
            if (param_10 != 0) {
              iVar11 = *(int *)(param_1 + 0x2d30);
              if (2 < iVar11) {
                iVar11 = 3;
              }
              uVar7 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
              goto LAB_0036025c;
            }
          }
          else if (param_10 != 0) {
            iVar11 = *(int *)(param_1 + 0x2d30);
            goto LAB_0035fafa;
          }
          iVar11 = *(int *)(param_1 + 0x2d2c);
        }
LAB_0035fafa:
        iVar15 = (local_50 ^ (int)local_50 >> 0x1f) - ((int)local_50 >> 0x1f);
        if (iVar11 < 4) {
          iVar11 = uVar7 * 0x1c + iVar11;
        }
        else {
          iVar11 = uVar7 * 0x1c + 3;
        }
        uVar7 = (uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x18) * 2);
        if (iVar15 < 0x40) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x10) * 2)) {
            local_50 = (int)(local_50 * *(ushort *)(&DAT_0056f44c + (iVar11 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_50 < 0) {
              uVar7 = -uVar7;
            }
            local_50 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar11 + 8) * 2) * local_50) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(iVar6 + 0x2d14) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_50) && (uVar7 = iVar11 - 1, (int)local_50 <= (int)uVar7)) {
            uVar7 = local_50;
          }
        }
        else {
          uVar16 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar16;
          if (((int)(1 - uVar16) <= (int)local_50) && (uVar7 = uVar16, (int)local_50 <= (int)uVar16)
             ) {
            uVar7 = local_50;
          }
        }
      }
      local_50 = (uint)(short)(uVar7 << (uVar12 & 0xff));
    }
    if (local_3c == 0) {
      bVar4 = false;
    }
    if (bVar4) {
      iVar11 = *(int *)(param_1 + 0x7a8);
      local_64 = (int)local_64 >> (uVar12 & 0xff);
      if (iVar11 == 3) {
        local_40 = *(uint *)(param_1 + 0x2cfc);
        if (local_40 != 0 || param_10 == 0) {
          uVar7 = param_10 ^ local_40;
          if (param_10 == 0) {
            iVar15 = *(int *)(param_1 + 0x2d2c);
            local_40 = uVar7;
          }
          else {
            iVar15 = *(int *)(param_1 + 0x2d30);
          }
          goto LAB_0035fbb4;
        }
        iVar11 = *(int *)(param_1 + 0x2d30);
        if (2 < iVar11) {
          iVar11 = 3;
        }
        local_60 = (int)local_60 >> (uVar12 & 0xff);
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
        local_64 = (uint)(short)(((int)(uVar7 * local_64) >> 8) << (uVar12 & 0xff));
LAB_0036022a:
        sVar13 = (short)(((int)(uVar7 * local_60) >> 8) << (uVar12 & 0xff));
      }
      else {
        iVar15 = *(int *)(param_1 + 0x2d00);
        uVar7 = param_10 ^ *(uint *)(param_1 + 0x2cfc);
        local_40 = *(uint *)(param_1 + 0x2cfc);
LAB_0035fbb4:
        iVar19 = (local_64 ^ (int)local_64 >> 0x1f) - ((int)local_64 >> 0x1f);
        if (iVar15 < 4) {
          iVar15 = uVar7 * 0x1c + iVar15;
        }
        else {
          iVar15 = uVar7 * 0x1c + 3;
        }
        uVar16 = (uint)*(ushort *)(&DAT_0056f44c + (iVar15 + 0x14) * 2);
        if (iVar19 < 0x100) {
          if (iVar19 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar15 + 0xc) * 2)) {
            local_64 = (int)(local_64 * *(ushort *)(&DAT_0056f44c + (iVar15 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_64 < 0) {
              uVar16 = -uVar16;
            }
            local_64 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar15 + 8) * 2) * local_64) >> 8) +
                       uVar16;
          }
        }
        iVar15 = *(int *)(param_1 + 0x1e78);
        uVar16 = -iVar15;
        if ((-local_64 == iVar15 || -iVar15 < (int)local_64) &&
           (uVar16 = iVar15 - 1U, (int)local_64 <= (int)(iVar15 - 1U))) {
          uVar16 = local_64;
        }
        bVar30 = iVar11 == 3;
        local_64 = (uint)(short)(uVar16 << (uVar12 & 0xff));
        if (!bVar30) {
          iVar11 = *(int *)(param_1 + 0x2d00);
        }
        local_60 = (int)local_60 >> (uVar12 & 0xff);
        if (bVar30) {
          if (local_40 == 0) {
            uVar7 = 0;
            if (param_10 != 0) {
              iVar11 = *(int *)(param_1 + 0x2d30);
              if (2 < iVar11) {
                iVar11 = 3;
              }
              uVar7 = (uint)*(ushort *)(&DAT_0056f414 + iVar11 * 2);
              goto LAB_0036022a;
            }
          }
          else if (param_10 != 0) {
            iVar11 = *(int *)(param_1 + 0x2d30);
            goto LAB_0035fc40;
          }
          iVar11 = *(int *)(param_1 + 0x2d2c);
        }
LAB_0035fc40:
        iVar15 = (local_60 ^ (int)local_60 >> 0x1f) - ((int)local_60 >> 0x1f);
        if (iVar11 < 4) {
          iVar11 = uVar7 * 0x1c + iVar11;
        }
        else {
          iVar11 = uVar7 * 0x1c + 3;
        }
        uVar7 = (uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x18) * 2);
        if (iVar15 < 0x40) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f44c + (iVar11 + 0x10) * 2)) {
            local_60 = (int)(local_60 * *(ushort *)(&DAT_0056f44c + (iVar11 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_60 < 0) {
              uVar7 = -uVar7;
            }
            local_60 = ((int)(*(ushort *)(&DAT_0056f44c + (iVar11 + 8) * 2) * local_60) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(iVar6 + 0x2d14) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_60) && (uVar7 = iVar11 - 1, (int)local_60 <= (int)uVar7)) {
            uVar7 = local_60;
          }
        }
        else {
          uVar16 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar16;
          if (((int)(1 - uVar16) <= (int)local_60) && (uVar7 = uVar16, (int)local_60 <= (int)uVar16)
             ) {
            uVar7 = local_60;
          }
        }
        sVar13 = (short)(uVar7 << (uVar12 & 0xff));
      }
      local_60 = (uint)sVar13;
    }
    *(undefined1 *)(local_58 + iVar14 + iVar9) = 0;
    *(undefined4 *)(iVar6 + 0x2d14) = *(undefined4 *)(param_1 + 0x2d10);
    if (bVar28) goto LAB_0035f706;
LAB_0035fcea:
    if (bVar3) {
      local_88 = local_64;
      uVar7 = local_60;
    }
    else {
      uVar7 = local_88;
      if (local_88 != 0) {
        local_88 = local_54;
        uVar7 = local_50;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x2d04) == 0) {
      param_9 = 1 - *(int *)(param_1 + 0x2d08);
    }
    else if (local_7c <= (int)local_68) {
      param_9 = 1 - param_9;
    }
    if (param_9 == 0) goto LAB_0035f8e6;
    if (uVar7 != 0) {
      bVar5 = false;
    }
    if (bVar5) {
      local_78 = (int)local_78 >> (uVar12 & 0xff);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        uVar7 = *(uint *)(param_1 + 0x2cfc);
        if (param_10 != 1 || uVar7 != 0) {
          if (param_10 == 0) {
            iVar15 = uVar7 * 0x1c + *(int *)(param_1 + 0x2d2c);
            iVar11 = (int)local_74 >> (uVar12 & 0xff);
            goto LAB_0035f5fc;
          }
          iVar11 = (int)local_74 >> (uVar12 & 0xff);
          uVar22 = *(ushort *)
                    (&DAT_0056f44c + ((uVar7 ^ param_10) * 0x1c + *(int *)(param_1 + 0x2d30)) * 2);
          goto LAB_0035f600;
        }
        iVar15 = *(int *)(param_1 + 0x2d30);
        iVar11 = local_78;
        if ((int)local_78 < 0) {
          iVar11 = -local_78;
        }
        if (2 < iVar15) {
          iVar15 = 3;
        }
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + (iVar15 + 0x14) * 2);
        if (iVar11 < 0x100) {
          if (iVar11 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar15 + 0xc) * 2)) {
            local_78 = (int)(*(ushort *)(&DAT_0056f414 + (iVar15 + 4) * 2) * local_78) >> 8;
          }
          else {
            if ((int)local_78 < 0) {
              uVar7 = -uVar7;
            }
            local_78 = ((int)(*(ushort *)(&DAT_0056f414 + (iVar15 + 8) * 2) * local_78) >> 8) +
                       uVar7;
          }
        }
        iVar11 = *(int *)(param_1 + 0x1e78);
        uVar7 = -iVar11;
        if ((-local_78 == iVar11 || -iVar11 < (int)local_78) &&
           (uVar7 = iVar11 + -1, (int)local_78 <= iVar11 + -1)) {
          uVar7 = local_78;
        }
        sVar13 = (short)(uVar7 << (uVar12 & 0xff));
        local_74 = (int)local_74 >> (uVar12 & 0xff);
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + (iVar15 + 0x18) * 2);
        iVar11 = (local_74 ^ (int)local_74 >> 0x1f) - ((int)local_74 >> 0x1f);
        if (iVar11 < 0x40) {
          if (iVar11 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar15 + 0x10) * 2)) {
            local_74 = (int)(local_74 * *(ushort *)(&DAT_0056f414 + (iVar15 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_74 < 0) {
              uVar7 = -uVar7;
            }
            local_74 = ((int)(local_74 * *(ushort *)(&DAT_0056f414 + (iVar15 + 8) * 2)) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(param_1 + 0x2d18) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_74) && (uVar7 = iVar11 - 1, (int)local_74 <= (int)uVar7)) {
            uVar7 = local_74;
          }
        }
        else {
          uVar21 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar21;
          if (((int)(1 - uVar21) <= (int)local_74) && (uVar7 = uVar21, (int)local_74 <= (int)uVar21)
             ) {
            uVar7 = local_74;
          }
        }
        sVar17 = (short)(uVar7 << (uVar12 & 0xff));
      }
      else {
        iVar15 = (param_10 ^ *(uint *)(param_1 + 0x2cfc)) * 0x1c;
        iVar11 = (int)local_74 >> (uVar12 & 0xff);
        if (*(int *)(param_1 + 0x2d00) < 4) {
          iVar15 = iVar15 + *(int *)(param_1 + 0x2d00);
        }
        else {
          iVar15 = iVar15 + 3;
        }
LAB_0035f5fc:
        uVar22 = *(ushort *)(&DAT_0056f44c + iVar15 * 2);
LAB_0035f600:
        sVar17 = (short)(((int)((uint)uVar22 * iVar11) >> 8) << (uVar12 & 0xff));
        sVar13 = (short)(((int)(local_78 * uVar22) >> 8) << (uVar12 & 0xff));
      }
      local_78 = (uint)sVar13;
      local_74 = (uint)sVar17;
    }
    if (uVar16 != 0) {
      local_34 = 0;
    }
    if (local_34 != 0) {
      local_54 = (int)local_54 >> (uVar12 & 0xff);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        uVar7 = *(uint *)(param_1 + 0x2cfc);
        if (param_10 != 1 || uVar7 != 0) {
          if (param_10 == 0) {
            iVar15 = uVar7 * 0x1c + *(int *)(param_1 + 0x2d2c);
            iVar11 = (int)local_50 >> (uVar12 & 0xff);
            goto LAB_0035f65e;
          }
          iVar11 = (int)local_50 >> (uVar12 & 0xff);
          uVar22 = *(ushort *)
                    (&DAT_0056f44c + ((uVar7 ^ param_10) * 0x1c + *(int *)(param_1 + 0x2d30)) * 2);
          goto LAB_0035f662;
        }
        iVar11 = *(int *)(param_1 + 0x2d30);
        iVar15 = (local_54 ^ (int)local_54 >> 0x1f) - ((int)local_54 >> 0x1f);
        if (2 < iVar11) {
          iVar11 = 3;
        }
        if (iVar15 < 0x100) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0xc) * 2)) {
            local_54 = (int)(*(ushort *)(&DAT_0056f414 + (iVar11 + 4) * 2) * local_54) >> 8;
          }
          else {
            iVar15 = (int)(*(ushort *)(&DAT_0056f414 + (iVar11 + 8) * 2) * local_54) >> 8;
            if ((int)local_54 < 0) {
              local_54 = iVar15 - (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x14) * 2);
            }
            else {
              local_54 = (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x14) * 2) + iVar15;
            }
          }
        }
        iVar15 = *(int *)(param_1 + 0x1e78);
        uVar7 = -iVar15;
        if ((-local_54 == iVar15 || -iVar15 < (int)local_54) &&
           (uVar7 = iVar15 - 1U, (int)local_54 <= (int)(iVar15 - 1U))) {
          uVar7 = local_54;
        }
        sVar13 = (short)(uVar7 << (uVar12 & 0xff));
        local_50 = (int)local_50 >> (uVar12 & 0xff);
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x18) * 2);
        iVar15 = (local_50 ^ (int)local_50 >> 0x1f) - ((int)local_50 >> 0x1f);
        if (iVar15 < 0x40) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x10) * 2)) {
            local_50 = (int)(local_50 * *(ushort *)(&DAT_0056f414 + (iVar11 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_50 < 0) {
              uVar7 = -uVar7;
            }
            local_50 = ((int)(local_50 * *(ushort *)(&DAT_0056f414 + (iVar11 + 8) * 2)) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(param_1 + 0x2d18) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_50) && (uVar7 = iVar11 - 1, (int)local_50 <= (int)uVar7)) {
            uVar7 = local_50;
          }
        }
        else {
          uVar16 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar16;
          if (((int)(1 - uVar16) <= (int)local_50) && (uVar7 = uVar16, (int)local_50 <= (int)uVar16)
             ) {
            uVar7 = local_50;
          }
        }
        sVar17 = (short)(uVar7 << (uVar12 & 0xff));
      }
      else {
        iVar15 = (*(uint *)(param_1 + 0x2cfc) ^ param_10) * 0x1c;
        iVar11 = (int)local_50 >> (uVar12 & 0xff);
        if (*(int *)(param_1 + 0x2d00) < 4) {
          iVar15 = iVar15 + *(int *)(param_1 + 0x2d00);
        }
        else {
          iVar15 = iVar15 + 3;
        }
LAB_0035f65e:
        uVar22 = *(ushort *)(&DAT_0056f44c + iVar15 * 2);
LAB_0035f662:
        sVar17 = (short)(((int)((uint)uVar22 * iVar11) >> 8) << (uVar12 & 0xff));
        sVar13 = (short)(((int)(local_54 * uVar22) >> 8) << (uVar12 & 0xff));
      }
      local_54 = (uint)sVar13;
      local_50 = (uint)sVar17;
    }
    if (local_3c != 0) {
      bVar4 = false;
    }
    if (bVar4) {
      local_64 = (int)local_64 >> (uVar12 & 0xff);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        uVar7 = *(uint *)(param_1 + 0x2cfc);
        if (uVar7 != 0 || param_10 != 1) {
          if (param_10 == 0) {
            iVar15 = uVar7 * 0x1c + *(int *)(param_1 + 0x2d2c);
            iVar11 = (int)local_60 >> (uVar12 & 0xff);
            goto LAB_0035f6c0;
          }
          iVar11 = (int)local_60 >> (uVar12 & 0xff);
          uVar22 = *(ushort *)
                    (&DAT_0056f44c + ((uVar7 ^ param_10) * 0x1c + *(int *)(param_1 + 0x2d30)) * 2);
          goto LAB_0035f6c4;
        }
        iVar11 = *(int *)(param_1 + 0x2d30);
        iVar15 = (local_64 ^ (int)local_64 >> 0x1f) - ((int)local_64 >> 0x1f);
        if (2 < iVar11) {
          iVar11 = 3;
        }
        if (iVar15 < 0x100) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0xc) * 2)) {
            local_64 = (int)(*(ushort *)(&DAT_0056f414 + (iVar11 + 4) * 2) * local_64) >> 8;
          }
          else {
            iVar15 = (int)(*(ushort *)(&DAT_0056f414 + (iVar11 + 8) * 2) * local_64) >> 8;
            if ((int)local_64 < 0) {
              local_64 = iVar15 - (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x14) * 2);
            }
            else {
              local_64 = (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x14) * 2) + iVar15;
            }
          }
        }
        iVar15 = *(int *)(param_1 + 0x1e78);
        uVar7 = -iVar15;
        if ((-local_64 == iVar15 || -iVar15 < (int)local_64) &&
           (uVar7 = iVar15 - 1U, (int)local_64 <= (int)(iVar15 - 1U))) {
          uVar7 = local_64;
        }
        sVar13 = (short)(uVar7 << (uVar12 & 0xff));
        local_60 = (int)local_60 >> (uVar12 & 0xff);
        uVar7 = (uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x18) * 2);
        iVar15 = (local_60 ^ (int)local_60 >> 0x1f) - ((int)local_60 >> 0x1f);
        if (iVar15 < 0x40) {
          if (iVar15 < (int)(uint)*(ushort *)(&DAT_0056f414 + (iVar11 + 0x10) * 2)) {
            local_60 = (int)(local_60 * *(ushort *)(&DAT_0056f414 + (iVar11 + 4) * 2)) >> 8;
          }
          else {
            if ((int)local_60 < 0) {
              uVar7 = -uVar7;
            }
            local_60 = ((int)(local_60 * *(ushort *)(&DAT_0056f414 + (iVar11 + 8) * 2)) >> 8) +
                       uVar7;
          }
        }
        if ((*(int *)(param_1 + 0x2d10) == 0) || (*(int *)(param_1 + 0x2d18) != 0)) {
          iVar11 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = -iVar11;
          if (((int)uVar7 <= (int)local_60) && (uVar7 = iVar11 - 1, (int)local_60 <= (int)uVar7)) {
            uVar7 = local_60;
          }
        }
        else {
          uVar16 = *(int *)(param_1 + 0x1e7c) / 2;
          uVar7 = 1 - uVar16;
          if (((int)(1 - uVar16) <= (int)local_60) && (uVar7 = uVar16, (int)local_60 <= (int)uVar16)
             ) {
            uVar7 = local_60;
          }
        }
        sVar17 = (short)(uVar7 << (uVar12 & 0xff));
      }
      else {
        iVar15 = (*(uint *)(param_1 + 0x2cfc) ^ param_10) * 0x1c;
        iVar11 = (int)local_60 >> (uVar12 & 0xff);
        if (*(int *)(param_1 + 0x2d00) < 4) {
          iVar15 = iVar15 + *(int *)(param_1 + 0x2d00);
        }
        else {
          iVar15 = iVar15 + 3;
        }
LAB_0035f6c0:
        uVar22 = *(ushort *)(&DAT_0056f44c + iVar15 * 2);
LAB_0035f6c4:
        sVar17 = (short)(((int)((uint)uVar22 * iVar11) >> 8) << (uVar12 & 0xff));
        sVar13 = (short)(((int)(local_64 * uVar22) >> 8) << (uVar12 & 0xff));
      }
      local_64 = (uint)sVar13;
      local_60 = (uint)sVar17;
    }
    *(undefined1 *)(local_58 + iVar14 + iVar9) = 1;
    *(uint *)(iVar6 + 0x2d14) = (uint)(*(int *)(param_1 + 0x2d10) == 0);
    if (!bVar28) goto LAB_0035fcea;
LAB_0035f706:
    local_88 = local_78;
    uVar7 = local_74;
  }
  if (1 < (int)(local_7c + local_68)) {
    local_88 = local_54;
    if ((int)local_54 < (int)local_78) {
      if (((int)local_54 < (int)local_64) && (local_88 = local_78, (int)local_64 <= (int)local_78))
      {
        local_88 = local_64;
      }
    }
    else if (((int)local_64 < (int)local_54) && (local_88 = local_78, (int)local_78 < (int)local_64)
            ) {
      local_88 = local_64;
    }
    uVar7 = local_50;
    if ((int)local_50 < (int)local_74) {
      if ((int)local_50 < (int)local_60) {
        uVar7 = local_74;
        if ((int)local_60 <= (int)local_74) {
          uVar7 = local_60;
        }
      }
    }
    else if (((int)local_60 < (int)local_50) && (uVar7 = local_74, (int)local_74 < (int)local_60)) {
      uVar7 = local_60;
    }
  }
  if (*(int *)(param_1 + 0x2cf4) == 0) {
    iVar11 = *(int *)(param_1 + 0x10ac) * 0x40;
    iVar14 = *(int *)(param_1 + 0x10b0) * 0x40;
    if ((param_2 & 0xfffffffd) == 1) {
      iVar11 = iVar11 + 0x20;
    }
    if (param_2 - 2 < 2) {
      iVar14 = iVar14 + 0x20;
    }
    iVar19 = *(int *)(param_1 + 0x2c4) * 0x40 + -4;
    iVar15 = *(int *)(param_1 + 0x2c8) * 0x40 + -4;
    if (param_5 == 0) {
      iVar26 = uVar7 + iVar14;
      iVar8 = local_88 + iVar11;
      if (iVar8 < -0x1c) {
        iVar8 = -0x1c;
        local_88 = -iVar11 - 0x1c;
      }
      if (iVar26 < -0x1c) {
        iVar26 = -0x1c;
        uVar7 = -iVar14 - 0x1c;
      }
    }
    else {
      iVar26 = uVar7 + iVar14;
      iVar8 = local_88 + iVar11;
      if (iVar8 < -0x3c) {
        iVar8 = -0x3c;
        local_88 = -iVar11 - 0x3c;
      }
      if (iVar26 < -0x3c) {
        iVar26 = -0x3c;
        uVar7 = -iVar14 - 0x3c;
      }
    }
    if (iVar19 < iVar8) {
      local_88 = iVar19 - iVar11;
    }
    if (iVar15 < iVar26) {
      uVar7 = iVar15 - iVar14;
    }
    if (!(bool)(bVar28 & bVar3)) {
      uVar22 = 0;
      goto LAB_0035f7d8;
    }
LAB_0035fe96:
    uVar16 = (int)uVar7 >> 0x1f;
    if (*(char *)(param_8 + iVar18) == '\0') {
      iVar11 = local_88 - local_78;
      iVar14 = uVar7 - local_74;
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar11 = iVar11 + iVar14;
    }
    else {
      uVar21 = local_88;
      if ((int)local_88 < 0) {
        uVar21 = -local_88;
      }
      iVar11 = uVar21 + ((uVar7 ^ uVar16) - uVar16);
    }
    if (iVar11 < 0x21) {
      if (*(char *)(param_8 + iVar9 + -1) == '\0') {
        iVar11 = local_88 - local_64;
        iVar14 = uVar7 - local_60;
        if (iVar11 < 0) {
          iVar11 = -iVar11;
        }
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        iVar11 = iVar11 + iVar14;
      }
      else {
        uVar21 = local_88;
        if ((int)local_88 < 0) {
          uVar21 = -local_88;
        }
        iVar11 = uVar21 + ((uVar7 ^ uVar16) - uVar16);
      }
      if (0x20 < iVar11) goto LAB_0035fee6;
    }
    else {
LAB_0035fee6:
      uVar7 = *(uint *)(param_1 + 0x170c);
      uVar16 = uVar7 & 7;
      bVar2 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      if ((int)(((uint)bVar2 << uVar16) << 0x18) < 0) {
        local_88 = local_78;
        uVar7 = local_74;
      }
      else {
        local_88 = local_64;
        uVar7 = local_60;
      }
    }
    uVar22 = 0;
    if (*(int *)(param_1 + 0x2cf4) == 0) goto LAB_0035f7d8;
    iVar11 = *(int *)(param_1 + 0x2d04);
  }
  else {
    if ((*(int *)(param_1 + 0x7a8) != 3) && ((bool)(bVar28 & bVar3))) goto LAB_0035fe96;
    iVar11 = *(int *)(param_1 + 0x2d04);
  }
  if (iVar11 != 0) {
    param_7 = param_7 >> 1;
  }
  uVar22 = 0;
  if (*(int *)(param_1 + 0x2d10) != 0) {
    uVar22 = (ushort)(*(int *)(iVar6 + 0x2d14) == 0);
  }
LAB_0035f7d8:
  sVar13 = (short)param_7;
  iVar15 = *(int *)(param_1 + 0x2d1c);
  iVar18 = iVar15 + iVar9;
  iVar11 = param_10 * 4 + param_2;
  param_6 = ((short)(param_3 << (uVar12 & 0xff)) + param_6 + (short)local_88 & param_6 * 2 - 1U) -
            param_6;
  sVar13 = (uVar22 - sVar13) +
           (((short)uVar7 + sVar13 + (short)(param_4 << (uVar12 & 0xff))) - uVar22 & sVar13 * 2 - 1U
           );
  iVar14 = *(int *)(iVar6 + 0x660);
  iVar19 = iVar14 + iVar18 * 4;
  *(short *)(iVar14 + iVar18 * 4) = param_6;
  *(int *)(param_1 + (iVar11 + 0x1ba) * 8) = (int)param_6;
  *(short *)(iVar19 + 2) = sVar13;
  *(int *)(param_1 + iVar11 * 8 + 0xdd4) = (int)sVar13;
  if (param_5 != 0) {
    iVar11 = iVar9 + 1 + iVar15;
    *(short *)(iVar14 + iVar11 * 4) = param_6;
    iVar10 = iVar10 + iVar9;
    *(undefined2 *)(iVar14 + iVar11 * 4 + 2) = *(undefined2 *)(iVar19 + 2);
    iVar8 = iVar15 + iVar10 + 1;
    *(undefined2 *)(iVar14 + (iVar15 + iVar10) * 4) = *(undefined2 *)(iVar14 + iVar18 * 4);
    *(undefined2 *)(iVar14 + (iVar15 + iVar10) * 4 + 2) = *(undefined2 *)(iVar19 + 2);
    *(undefined2 *)(iVar14 + iVar8 * 4) = *(undefined2 *)(iVar14 + iVar18 * 4);
    *(undefined2 *)(iVar14 + iVar8 * 4 + 2) = *(undefined2 *)(iVar19 + 2);
    *(undefined1 *)(*(int *)(iVar6 + 0x2ce0) + iVar11) =
         *(undefined1 *)(*(int *)(iVar6 + 0x2ce0) + iVar18);
    uVar1 = *(undefined1 *)(*(int *)(iVar6 + 0x2ce0) + *(int *)(param_1 + 0x2d1c) + iVar9);
    *(undefined1 *)(iVar10 + 1 + *(int *)(iVar6 + 0x2ce0) + *(int *)(param_1 + 0x2d1c)) = uVar1;
    *(undefined1 *)(iVar10 + *(int *)(iVar6 + 0x2ce0) + *(int *)(param_1 + 0x2d1c)) = uVar1;
  }
  return;
}
