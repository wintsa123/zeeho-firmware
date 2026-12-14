// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00360f7c、FUN_0035c164、FUN_0035e87c、av_log、FUN_0034c330，使用字符串 "Overriding invalid mquant %d "，并访问全局量 LAB_00351588，根据条件分支处理。
// 名称：FUN_0035150c
// 地址：0x35150c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035150c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  bool bVar27;
  uint local_64;
  uint local_5c;
  uint local_58;
  int local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  pbVar21 = (byte *)(param_1 + 0x1e80);
  local_54 = *(int *)(param_1 + 0x1fa0);
  bVar4 = *pbVar21;
  uVar17 = (uint)bVar4;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  iVar24 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  if (*(int *)(param_1 + 0x1ffc) == 0) {
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x1ff0) + iVar24);
    if (*(int *)(param_1 + 0x2004) != 0) goto LAB_00351588;
LAB_00351bf6:
    uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x768) + iVar24);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar5 = uVar7 & 7;
    uVar3 = uVar7 >> 3;
    if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
      uVar7 = uVar7 + 1;
    }
    bVar15 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar3);
    *(uint *)(param_1 + 0x170c) = uVar7;
    uVar3 = ((uint)bVar15 << uVar5 & 0xff) >> 7;
    if (*(int *)(param_1 + 0x2004) == 0) goto LAB_00351bf6;
LAB_00351588:
    uVar8 = *(uint *)(param_1 + 0x170c);
    uVar7 = uVar8 & 7;
    uVar5 = uVar8 >> 3;
    if ((int)uVar8 < *(int *)(param_1 + 0x1714)) {
      uVar8 = uVar8 + 1;
    }
    bVar15 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar5);
    *(uint *)(param_1 + 0x170c) = uVar8;
    uVar5 = ((uint)bVar15 << uVar7 & 0xff) >> 7;
  }
  piVar13 = (int *)(param_1 + 0x10c0);
  local_2c = 0;
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar13) = 0;
  iVar14 = *(int *)(param_1 + 0x1fc8);
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar13 * 2) = 0;
  *(undefined1 *)(iVar14 + *(int *)(param_1 + 0x10c4)) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c4) * 2) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c8) * 2) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
  iVar14 = *(int *)(param_1 + 0x1fc8);
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10cc) * 2) = 0;
  *(undefined1 *)(iVar14 + *(int *)(param_1 + 0x10d0)) = 0;
  iVar14 = *(int *)(param_1 + 0x1fc8);
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d0) * 2) = 0;
  *(undefined1 *)(iVar14 + *(int *)(param_1 + 0x10d4)) = 0;
  iVar14 = *(int *)(param_1 + 0x654);
  *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d4) * 2) = 0;
  *(undefined1 *)(iVar14 + iVar24) = 0;
  if (uVar3 == 0) {
    if (uVar5 == 0) {
      uVar7 = *(uint *)(param_1 + 0x170c);
      local_5c = *(uint *)(param_1 + 0x1714);
      iVar14 = *(int *)(param_1 + 0x1704);
      uVar8 = *(uint *)(iVar14 + (uVar7 >> 3));
      iVar20 = (&DAT_00b19ec8)[*(int *)(param_1 + 0x16c8) * 4];
      uVar8 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar25 = (int)*(short *)(iVar20 + uVar8 * 4);
      iVar11 = (int)*(short *)(iVar20 + uVar8 * 4 + 2);
      if (iVar11 < 0) {
        uVar7 = uVar7 + 9;
        if (local_5c <= uVar7) {
          uVar7 = local_5c;
        }
        uVar8 = *(uint *)(iVar14 + (uVar7 >> 3));
        iVar11 = iVar25 + (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                             (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar7 & 7)) >>
                          (iVar11 + 0x20U & 0xff));
        iVar25 = (int)*(short *)(iVar20 + iVar11 * 4);
        iVar11 = (int)*(short *)(iVar20 + iVar11 * 4 + 2);
      }
      iVar20 = iVar25 + 1;
      uVar8 = local_5c;
      if (iVar11 + uVar7 <= local_5c) {
        uVar8 = iVar11 + uVar7;
      }
      iVar11 = iVar20;
      if (0x24 < iVar20) {
        iVar11 = iVar25 + -0x24;
      }
      *(uint *)(param_1 + 0x170c) = uVar8;
      local_4c = (uint)(0x24 < iVar20);
      *(undefined4 *)(param_1 + 0x10b8) = 0;
      if (iVar11 == 0) {
        uVar6 = 0;
        local_34 = 0;
        local_2c = 0;
      }
      else if (iVar11 == 0x23) {
        uVar18 = *(uint *)(iVar14 + (uVar8 >> 3));
        iVar11 = *(int *)(param_1 + 0x1e70) + -1 + *(int *)(param_1 + 0x164c);
        uVar16 = iVar11 + uVar8;
        uVar7 = local_5c;
        if (uVar16 <= local_5c) {
          uVar7 = uVar16;
        }
        local_34 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << (uVar8 & 7)) >> (0x20U - iVar11 & 0xff);
        *(uint *)(param_1 + 0x170c) = uVar7;
        uVar18 = *(uint *)(iVar14 + (uVar7 >> 3));
        iVar11 = *(int *)(param_1 + 0x1e74) + -1 + *(int *)(param_1 + 0x164c);
        uVar8 = iVar11 + uVar7;
        uVar6 = 0;
        local_2c = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << (uVar7 & 7)) >> (0x20U - iVar11 & 0xff);
        if (local_5c <= uVar8) {
          uVar8 = local_5c;
        }
        *(uint *)(param_1 + 0x170c) = uVar8;
      }
      else {
        if (iVar11 == 0x24) {
          bVar15 = 0;
          uVar6 = 1;
          local_38 = 0;
          local_30 = 0;
          local_34 = 0;
          local_2c = 0;
          *(undefined4 *)(param_1 + 0x10b8) = 1;
          goto LAB_00351658;
        }
        uVar7 = (uint)(*(int *)(param_1 + 0x164c) == 0);
        if (iVar11 % 6 == 5) {
          uVar18 = uVar7;
        }
        else {
          uVar18 = 0;
        }
        iVar25 = (iVar11 % 6) * 4;
        iVar20 = *(int *)(&DAT_0056f28c + iVar25) - uVar18;
        if (iVar20 < 1) {
          uVar16 = 0;
          local_48 = 0;
          local_58 = 0;
        }
        else {
          uVar16 = iVar20 + uVar8;
          uVar19 = uVar8 & 7;
          uVar18 = *(uint *)(iVar14 + (uVar8 >> 3));
          uVar8 = local_5c;
          if (uVar16 <= local_5c) {
            uVar8 = uVar16;
          }
          *(uint *)(param_1 + 0x170c) = uVar8;
          uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << uVar19) >> (0x20U - iVar20 & 0xff);
          local_58 = uVar18 & 1;
          uVar16 = (int)(uVar18 << 0x1f) >> 0x1f;
          local_48 = (int)uVar18 >> 1;
        }
        if (iVar11 / 6 != 5) {
          uVar7 = 0;
        }
        iVar11 = (iVar11 / 6) * 4;
        local_34 = local_58 + (local_48 + *(int *)(&DAT_0056f2a4 + iVar25) ^ uVar16);
        iVar25 = *(int *)(&DAT_0056f28c + iVar11) - uVar7;
        if (iVar25 < 1) {
          uVar7 = 0;
          iVar25 = 0;
          local_2c = 0;
        }
        else {
          uVar18 = *(uint *)(iVar14 + (uVar8 >> 3));
          uVar7 = iVar25 + uVar8;
          if (local_5c <= iVar25 + uVar8) {
            uVar7 = local_5c;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          uVar8 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                   uVar18 >> 0x18) << (uVar8 & 7)) >> (0x20U - iVar25 & 0xff);
          local_2c = uVar8 & 1;
          uVar7 = (int)(uVar8 << 0x1f) >> 0x1f;
          iVar25 = (int)uVar8 >> 1;
        }
        uVar6 = 0;
        local_2c = (iVar25 + *(int *)(&DAT_0056f2a4 + iVar11) ^ uVar7) + local_2c;
      }
    }
    else {
      iVar14 = *(int *)(param_1 + 0x1704);
      uVar6 = (undefined1)*(undefined4 *)(param_1 + 0x10b8);
      local_5c = *(uint *)(param_1 + 0x1714);
      local_4c = 0;
    }
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar8 = -((int)(((uint)*(byte *)(iVar14 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) >> 0x1f);
    local_38 = local_34;
    local_30 = local_2c;
    if ((int)uVar7 < (int)local_5c) {
      uVar18 = uVar7 + 1;
      *(uint *)(param_1 + 0x170c) = uVar18;
      if (uVar8 == 0) goto LAB_00351dba;
      uVar8 = ((uint)*(byte *)(iVar14 + (uVar18 >> 3)) << (uVar18 & 7) & 0xff) >> 7;
      if ((int)uVar18 < (int)local_5c) {
        uVar18 = uVar7 + 2;
      }
    }
    else {
      uVar18 = uVar7;
      if (uVar8 == 0) {
LAB_00351dba:
        bVar15 = *(short *)(param_1 + 0x1fd6) < 0x80;
        goto LAB_00351658;
      }
    }
    *(uint *)(param_1 + 0x170c) = uVar18;
    if (uVar8 == 0) {
      bVar15 = 0x7f < *(short *)(param_1 + 0x1fd6);
    }
    else {
      bVar15 = 2;
      local_30 = 0;
      local_38 = 0;
    }
  }
  else {
    bVar15 = 0;
    uVar6 = (undefined1)*(undefined4 *)(param_1 + 0x10b8);
    local_4c = 0;
  }
LAB_00351658:
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *piVar13) = uVar6;
  *(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) =
       (char)*(undefined4 *)(param_1 + 0x10b8);
  *(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) =
       (char)*(undefined4 *)(param_1 + 0x10b8);
  *(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) =
       (char)*(undefined4 *)(param_1 + 0x10b8);
  *(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) =
       (char)*(undefined4 *)(param_1 + 0x10b8);
  *(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) =
       (char)*(undefined4 *)(param_1 + 0x10b8);
  if (uVar5 != 0) {
    if (uVar3 != 0) {
LAB_00351d98:
      FUN_00360f7c(param_1,&local_38,&local_30,uVar3,2);
      goto LAB_00351da0;
    }
LAB_00351c0c:
    FUN_00360f7c(param_1,&local_38,&local_30,0,bVar15);
    if (bVar15 != 2) {
      FUN_0035c164(param_1,bVar15 ^ 1);
      return;
    }
LAB_00351da0:
    FUN_0035c164(param_1,0);
    FUN_0035e87c(param_1);
    return;
  }
  local_5c = uVar17;
  if (uVar3 != 0) {
    iVar25 = *(int *)(param_1 + 0x1704);
    uVar17 = *(uint *)(param_1 + 0x170c);
    uVar7 = *(uint *)(param_1 + 0x1714);
    iVar14 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
    uVar5 = *(uint *)(iVar25 + (uVar17 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar17 & 7)) >> 0x17;
    local_58 = (uint)*(short *)(iVar14 + uVar5 * 4);
    iVar11 = (int)*(short *)(iVar14 + uVar5 * 4 + 2);
    if (iVar11 < 0) {
      uVar17 = uVar17 + 9;
      if (uVar7 <= uVar17) {
        uVar17 = uVar7;
      }
      uVar5 = *(uint *)(iVar25 + (uVar17 >> 3));
      iVar11 = local_58 +
               (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (uVar17 & 7)) >> (iVar11 + 0x20U & 0xff));
      local_58 = (uint)*(short *)(iVar14 + iVar11 * 4);
      iVar11 = (int)*(short *)(iVar14 + iVar11 * 4 + 2);
    }
    uVar5 = iVar11 + uVar17;
    if (uVar7 <= iVar11 + uVar17) {
      uVar5 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar5;
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar10 = *(char *)(param_1 + 0x1f95);
      if (cVar10 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar8 = *(uint *)(iVar25 + (uVar5 >> 3));
          uVar17 = uVar5 + 3;
          if (uVar7 <= uVar5 + 3) {
            uVar17 = uVar7;
          }
          *(uint *)(param_1 + 0x170c) = uVar17;
          local_5c = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18) << (uVar5 & 7)) >> 0x1d;
          if (local_5c == 7) {
            uVar8 = *(uint *)(iVar25 + (uVar17 >> 3));
            uVar5 = uVar17 + 5;
            if (uVar7 <= uVar17 + 5) {
              uVar5 = uVar7;
            }
            *(uint *)(param_1 + 0x170c) = uVar5;
            local_5c = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18) << (uVar17 & 7)) >> 0x1b;
          }
          else {
            local_5c = *pbVar21 + local_5c;
          }
        }
        else {
          uVar17 = uVar5 & 7;
          bVar4 = *(byte *)(iVar25 + (uVar5 >> 3));
          if ((int)uVar5 < (int)uVar7) {
            uVar5 = uVar5 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar5;
          if ((int)(((uint)bVar4 << uVar17) << 0x18) < 0) goto LAB_003524e4;
          local_5c = (uint)*pbVar21;
        }
      }
      else {
        if (cVar10 == '\x02') {
          uVar17 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00351e14:
          if (((int)(uVar17 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar7 = uVar17 & 8;
          uVar5 = uVar17 & 4;
          if ((uVar17 & 2) != 0) {
            uVar7 = uVar17 & 8;
            uVar5 = uVar17 & 4;
            if (*(int *)(param_1 + 0x16e0) != 0) {
LAB_00352308:
              local_5c = (uint)*(byte *)(param_1 + 0x1e81);
            }
          }
          if ((uVar5 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003523b0:
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar7 == 0) goto LAB_00351e68;
        }
        else {
          if (cVar10 == '\x01') {
            uVar17 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_00351e14;
          }
          if (cVar10 != '\0') goto LAB_00351e68;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar7 = 8;
            uVar5 = 4;
            goto LAB_00352308;
          }
          if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
            uVar7 = 8;
            goto LAB_003523b0;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_003524e4:
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_00351e68:
      uVar17 = local_5c;
      bVar4 = (byte)local_5c;
      if (local_5c == 0 || 0x1f < local_5c) {
        local_5c = 1;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar17);
        bVar4 = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    *(byte *)(*(int *)(param_1 + 0x654) + iVar24) = bVar4;
    if (*(char *)(param_1 + 0x1fa4) == '\0') {
      uVar17 = *(uint *)(param_1 + 0x170c);
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
      uVar5 = *(uint *)(param_1 + 0x1714);
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar17 & 7)) >> 0x17;
      iVar24 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
      local_54 = (int)*(short *)(iVar24 + uVar7 * 4);
      iVar14 = (int)*(short *)(iVar24 + uVar7 * 4 + 2);
      if (iVar14 < 0) {
        uVar17 = uVar17 + 9;
        if (uVar5 <= uVar17) {
          uVar17 = uVar5;
        }
        uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
        iVar14 = local_54 +
                 (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (uVar17 & 7)) >> (iVar14 + 0x20U & 0xff));
        local_54 = (int)*(short *)(iVar24 + iVar14 * 4);
        iVar14 = (int)*(short *)(iVar24 + iVar14 * 4 + 2);
      }
      uVar7 = iVar14 + uVar17;
      if (uVar5 <= iVar14 + uVar17) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
    }
    local_2c = 0;
    local_34 = 0;
    local_30 = 0;
    local_38 = 0;
    FUN_00360f7c(param_1,&local_38,&local_30,uVar3,bVar15);
    FUN_0035c164(param_1,0);
    FUN_0035e87c(param_1);
    iVar24 = *(int *)(param_1 + 0x10b8);
    goto LAB_003517ee;
  }
  if (local_4c == 0) {
    if (*(int *)(param_1 + 0x10b8) == 0) goto LAB_00351c0c;
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar10 = *(char *)(param_1 + 0x1f95);
      if (cVar10 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar3 = *(uint *)(param_1 + 0x170c);
          uVar5 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
          uVar17 = *(uint *)(param_1 + 0x1714);
          if (uVar3 + 3 <= *(uint *)(param_1 + 0x1714)) {
            uVar17 = uVar3 + 3;
          }
          *(uint *)(param_1 + 0x170c) = uVar17;
          local_5c = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18) << (uVar3 & 7)) >> 0x1d;
          if (local_5c == 7) {
            local_5c = FUN_0034c330(param_1 + 0x1704,5);
            cVar10 = *(char *)(param_1 + 0x1f95);
            goto LAB_003519d0;
          }
          local_5c = *pbVar21 + local_5c;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x170c);
          uVar17 = uVar3 & 7;
          bVar4 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
          if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
            uVar3 = uVar3 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar3;
          if ((int)(((uint)bVar4 << uVar17) << 0x18) < 0) goto LAB_00351a64;
          local_5c = (uint)*pbVar21;
        }
      }
      else {
LAB_003519d0:
        if (cVar10 == '\x02') {
          uVar17 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00351a00:
          if (((int)(uVar17 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar5 = uVar17 & 8;
          uVar3 = uVar17 & 4;
          if (((uVar17 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00351a30:
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if ((uVar3 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003524d8:
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar5 == 0) goto LAB_0035243e;
        }
        else {
          if (cVar10 == '\x01') {
            uVar17 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_00351a00;
          }
          if (cVar10 != '\0') goto LAB_0035243e;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_5c = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar5 = 8;
            uVar3 = 4;
            goto LAB_00351a30;
          }
          if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
            uVar5 = 8;
            goto LAB_003524d8;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00351a64:
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_0035243e:
      uVar17 = local_5c;
      if (local_5c == 0 || 0x1f < (int)local_5c) {
        local_5c = 1;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar17);
        bVar4 = 1;
      }
      else {
        bVar4 = (byte)local_5c;
      }
    }
    *(byte *)(*(int *)(param_1 + 0x654) + iVar24) = bVar4;
    uVar3 = *(uint *)(param_1 + 0x170c);
    uVar17 = uVar3 & 7;
    bVar4 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
    if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
      uVar3 = uVar3 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar3;
    *(uint *)(param_1 + 0xc) = ((uint)bVar4 << uVar17 & 0xff) >> 7;
    local_58 = 0;
    FUN_00360f7c(param_1,&local_38,&local_30,0,bVar15);
    iVar24 = *(int *)(param_1 + 0x10b8);
    goto LAB_003517ee;
  }
  if (bVar15 == 2) {
    iVar20 = *(int *)(param_1 + 0x1704);
    uVar17 = *(uint *)(param_1 + 0x170c);
    uVar5 = *(uint *)(param_1 + 0x1714);
    uVar3 = *(uint *)(iVar20 + (uVar17 >> 3));
    iVar25 = (&DAT_00b19ec8)[*(int *)(param_1 + 0x16c8) * 4];
    uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18) << (uVar17 & 7)) >> 0x17;
    iVar14 = (int)*(short *)(iVar25 + uVar3 * 4);
    iVar11 = (int)*(short *)(iVar25 + uVar3 * 4 + 2);
    if (iVar11 < 0) {
      uVar17 = uVar17 + 9;
      if (uVar5 <= uVar17) {
        uVar17 = uVar5;
      }
      uVar3 = *(uint *)(iVar20 + (uVar17 >> 3));
      iVar11 = iVar14 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18) << (uVar17 & 7)) >> (iVar11 + 0x20U & 0xff));
      iVar14 = (int)*(short *)(iVar25 + iVar11 * 4);
      iVar11 = (int)*(short *)(iVar25 + iVar11 * 4 + 2);
    }
    iVar25 = iVar14 + 1;
    uVar3 = iVar11 + uVar17;
    if (uVar5 <= iVar11 + uVar17) {
      uVar3 = uVar5;
    }
    if (iVar25 < 0x25) {
      uVar17 = 0;
    }
    else {
      iVar25 = iVar14 + -0x24;
      uVar17 = local_4c;
    }
    *(uint *)(param_1 + 0x170c) = uVar3;
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    if (iVar25 == 0) {
      local_38 = 0;
      local_30 = 0;
    }
    else if (iVar25 == 0x23) {
      uVar8 = *(uint *)(iVar20 + (uVar3 >> 3));
      iVar14 = *(int *)(param_1 + 0x1e70) + -1 + *(int *)(param_1 + 0x164c);
      uVar7 = iVar14 + uVar3;
      if (uVar5 <= uVar7) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      local_38 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar14 & 0xff);
      uVar8 = *(uint *)(iVar20 + (uVar7 >> 3));
      iVar14 = *(int *)(param_1 + 0x1e74) + -1 + *(int *)(param_1 + 0x164c);
      uVar3 = uVar7 + iVar14;
      if (uVar5 <= uVar3) {
        uVar3 = uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
      local_30 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar7 & 7)) >> (0x20U - iVar14 & 0xff);
    }
    else if (iVar25 == 0x24) {
      local_38 = 0;
      local_30 = 0;
      *(undefined4 *)(param_1 + 0x10b8) = 1;
    }
    else {
      uVar18 = (uint)(*(int *)(param_1 + 0x164c) == 0);
      uVar8 = uVar18;
      if (iVar25 % 6 != 5) {
        uVar8 = 0;
      }
      iVar11 = (iVar25 % 6) * 4;
      iVar14 = *(int *)(&DAT_0056f28c + iVar11) - uVar8;
      if (iVar14 < 1) {
        local_48 = 0;
        local_38 = 0;
      }
      else {
        uVar7 = uVar3 & 7;
        uVar8 = uVar3 + iVar14;
        uVar16 = *(uint *)(iVar20 + (uVar3 >> 3));
        uVar3 = uVar8;
        if (uVar5 <= uVar8) {
          uVar3 = uVar5;
        }
        *(uint *)(param_1 + 0x170c) = uVar3;
        uVar8 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18) << uVar7) >> (0x20U - iVar14 & 0xff);
        local_38 = uVar8 & 1;
        uVar7 = (int)(uVar8 << 0x1f) >> 0x1f;
        local_48 = (int)uVar8 >> 1;
      }
      if (iVar25 / 6 != 5) {
        uVar18 = 0;
      }
      iVar14 = (iVar25 / 6) * 4;
      local_38 = (*(int *)(&DAT_0056f2a4 + iVar11) + local_48 ^ uVar7) + local_38;
      iVar11 = *(int *)(&DAT_0056f28c + iVar14) - uVar18;
      if (iVar11 < 1) {
        uVar5 = 0;
        local_30 = 0;
        uVar3 = uVar5;
      }
      else {
        uVar8 = *(uint *)(iVar20 + (uVar3 >> 3));
        uVar7 = uVar3 + iVar11;
        if (uVar5 <= uVar3 + iVar11) {
          uVar7 = uVar5;
        }
        *(uint *)(param_1 + 0x170c) = uVar7;
        uVar3 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar11 & 0xff);
        local_30 = uVar3 & 1;
        uVar5 = (int)(uVar3 << 0x1f) >> 0x1f;
        uVar3 = (int)uVar3 >> 1;
      }
      local_30 = (uVar3 + *(int *)(&DAT_0056f2a4 + iVar14) ^ uVar5) + local_30;
    }
    if (uVar17 == 0) {
      uVar3 = 0;
      goto LAB_00351d98;
    }
    FUN_00360f7c(param_1,&local_38,&local_30,0,2);
    if (*(int *)(param_1 + 0x10b8) == 0) {
      FUN_0035c164(param_1);
      FUN_0035e87c(param_1);
      goto LAB_00351ed0;
    }
LAB_00351b36:
    uVar17 = *(uint *)(param_1 + 0x170c);
    iVar14 = *(int *)(param_1 + 0x1704);
    uVar5 = *(uint *)(param_1 + 0x1714);
    uVar3 = uVar17 & 7;
    uVar7 = uVar17 >> 3;
    uVar8 = (uint)*(byte *)(iVar14 + uVar7) << uVar3;
    if ((int)uVar17 < (int)uVar5) {
      uVar17 = uVar17 + 1;
      uVar3 = uVar17 & 7;
      uVar7 = uVar17 >> 3;
    }
    puVar26 = (uint *)(iVar14 + uVar7);
    *(uint *)(param_1 + 0x170c) = uVar17;
    *(uint *)(param_1 + 0xc) = (uVar8 & 0xff) >> 7;
  }
  else {
    FUN_00360f7c(param_1,&local_38,&local_30,0,bVar15);
    if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_00351b36;
    FUN_0035c164(param_1,bVar15 ^ 1);
LAB_00351ed0:
    if (*(int *)(param_1 + 0x10b8) != 0) goto LAB_00351b36;
    uVar17 = *(uint *)(param_1 + 0x170c);
    iVar14 = *(int *)(param_1 + 0x1704);
    uVar5 = *(uint *)(param_1 + 0x1714);
    uVar3 = uVar17 & 7;
    puVar26 = (uint *)(iVar14 + (uVar17 >> 3));
  }
  uVar7 = *puVar26;
  iVar11 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
  uVar3 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << uVar3) >> 0x17;
  local_58 = (uint)*(short *)(iVar11 + uVar3 * 4);
  iVar25 = (int)*(short *)(iVar11 + uVar3 * 4 + 2);
  if (iVar25 < 0) {
    uVar17 = uVar17 + 9;
    if (uVar5 <= uVar17) {
      uVar17 = uVar5;
    }
    uVar3 = *(uint *)(iVar14 + (uVar17 >> 3));
    iVar25 = local_58 +
             (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (uVar17 & 7)) >> (iVar25 + 0x20U & 0xff));
    local_58 = (uint)*(short *)(iVar11 + iVar25 * 4);
    iVar25 = (int)*(short *)(iVar11 + iVar25 * 4 + 2);
  }
  uVar3 = iVar25 + uVar17;
  if (uVar5 <= iVar25 + uVar17) {
    uVar3 = uVar5;
  }
  *(uint *)(param_1 + 0x170c) = uVar3;
  if (*(char *)(param_1 + 0x1f94) != '\0') {
    cVar10 = *(char *)(param_1 + 0x1f95);
    if (cVar10 == '\x03') {
      if (*(char *)(param_1 + 0x1f97) == '\0') {
        uVar7 = *(uint *)(iVar14 + (uVar3 >> 3));
        uVar17 = uVar3 + 3;
        if (uVar5 <= uVar3 + 3) {
          uVar17 = uVar5;
        }
        *(uint *)(param_1 + 0x170c) = uVar17;
        local_5c = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (uVar3 & 7)) >> 0x1d;
        if (local_5c == 7) {
          uVar7 = *(uint *)(iVar14 + (uVar17 >> 3));
          uVar3 = uVar17 + 5;
          if (uVar5 <= uVar17 + 5) {
            uVar3 = uVar5;
          }
          *(uint *)(param_1 + 0x170c) = uVar3;
          local_5c = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18) << (uVar17 & 7)) >> 0x1b;
        }
        else {
          local_5c = *pbVar21 + local_5c;
        }
      }
      else {
        uVar17 = uVar3 & 7;
        bVar4 = *(byte *)(iVar14 + (uVar3 >> 3));
        if ((int)uVar3 < (int)uVar5) {
          uVar3 = uVar3 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar3;
        if ((int)(((uint)bVar4 << uVar17) << 0x18) < 0) goto LAB_00352544;
        local_5c = (uint)*pbVar21;
      }
    }
    else {
      if (cVar10 == '\x02') {
        uVar17 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_0035206a:
        if (((int)(uVar17 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        uVar5 = uVar17 & 8;
        uVar3 = uVar17 & 4;
        if (((uVar17 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_0035209a:
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if ((uVar3 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003523fa:
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (uVar5 == 0) goto LAB_003520ca;
      }
      else {
        if (cVar10 == '\x01') {
          uVar17 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
          goto LAB_0035206a;
        }
        if (cVar10 != '\0') goto LAB_003520ca;
        if (*(int *)(param_1 + 0x10ac) == 0) {
          local_5c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (*(int *)(param_1 + 0x16e0) != 0) {
          uVar5 = 8;
          uVar3 = 4;
          goto LAB_0035209a;
        }
        if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
          uVar5 = 8;
          goto LAB_003523fa;
        }
      }
      if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00352544:
        local_5c = (uint)*(byte *)(param_1 + 0x1e81);
      }
    }
LAB_003520ca:
    uVar17 = local_5c;
    bVar4 = (byte)local_5c;
    if (local_5c == 0 || 0x1f < local_5c) {
      local_5c = local_4c;
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar17);
      bVar4 = 1;
    }
  }
  *(byte *)(*(int *)(param_1 + 0x654) + iVar24) = bVar4;
  if (*(char *)(param_1 + 0x1fa4) == '\0') {
    iVar24 = *(int *)(param_1 + 0x10b8);
    if (iVar24 == 0) {
      uVar17 = *(uint *)(param_1 + 0x170c);
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
      uVar5 = *(uint *)(param_1 + 0x1714);
      iVar11 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
      uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (uVar17 & 7)) >> 0x17;
      local_54 = (int)*(short *)(iVar11 + uVar3 * 4);
      iVar14 = (int)*(short *)(iVar11 + uVar3 * 4 + 2);
      if (iVar14 < 0) {
        uVar17 = uVar17 + 9;
        if (uVar5 <= uVar17) {
          uVar17 = uVar5;
        }
        uVar3 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar17 >> 3));
        iVar14 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar17 & 7)) >> (iVar14 + 0x20U & 0xff)) + local_54;
        local_54 = (int)*(short *)(iVar11 + iVar14 * 4);
        iVar14 = (int)*(short *)(iVar11 + iVar14 * 4 + 2);
      }
      uVar3 = iVar14 + uVar17;
      if (uVar5 <= iVar14 + uVar17) {
        uVar3 = uVar5;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
    }
  }
  else {
    iVar24 = *(int *)(param_1 + 0x10b8);
  }
LAB_003517ee:
  iVar14 = 0;
  piVar22 = (int *)(param_1 + 0x1fc8);
  piVar23 = (int *)(param_1 + 0x17e4);
  uVar17 = 0;
  local_50 = 1;
  do {
    uVar2 = local_50;
    iVar14 = iVar14 + ((int)uVar17 >> 2);
    iVar11 = *piVar13;
    uVar3 = (int)local_58 >> (5 - uVar17 & 0xff) & 1;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar11 * 2) = 0;
    local_64 = uVar17 & 4;
    if (local_64 == 0) {
      iVar25 = (uVar17 & 1) * 8 + *(int *)(param_1 + 0x2e0) * (uVar17 & 2) * 4;
    }
    else {
      iVar25 = 0;
    }
    *(char *)(*piVar22 + iVar11) = (char)iVar24;
    if (*(int *)(param_1 + 0x10b8) == 0) {
      if (uVar3 != 0) {
        uVar9 = *(undefined4 *)(param_1 + 0x2e0);
        if (local_64 != 0) {
          uVar9 = *(undefined4 *)(param_1 + 0x2e4);
          local_64 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
        }
        local_50 = 0;
        FUN_0034cbd8(param_1,*piVar23 + uVar17 * 0x80,uVar17,local_5c,local_54,uVar2,
                     *(int *)(param_1 + (iVar14 + 0x43c) * 4) + iVar25,uVar9,local_64,0);
        bVar27 = local_54 == 7;
        if (local_54 < 8) {
          bVar27 = *(char *)(param_1 + 0x1fa4) == '\0';
        }
        if (bVar27) {
          local_54 = -1;
        }
      }
    }
    else {
      *(uint *)(param_1 + 0x1fc0) = 0;
      *(undefined4 *)(param_1 + 0x1fbc) = 0;
      if ((uVar17 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
        *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar22 + (*piVar13 - piVar13[6]));
      }
      if (((uVar17 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
        *(uint *)(param_1 + 0x1fc0) = (uint)*(byte *)(*piVar22 + *piVar13 + -1);
      }
      iVar24 = uVar17 * 0x80;
      if (local_64 == 0) {
        FUN_0034d300(param_1,*piVar23 + iVar24,uVar17,uVar3,local_5c,
                     *(undefined4 *)(param_1 + 0x1fb0));
        if (3 < (int)uVar17) goto LAB_00351f98;
      }
      else {
        FUN_0034d300(param_1,*piVar23 + iVar24,uVar17,uVar3,local_5c,
                     *(undefined4 *)(param_1 + 0x1fb4));
LAB_00351f98:
        if (*(int *)(param_1 + 0x28c) << 0x12 < 0) goto LAB_003518d6;
      }
      (**(code **)(param_1 + 0x1c64))(*piVar23 + iVar24);
      iVar24 = *piVar23 + iVar24;
      if (*(char *)(param_1 + 0x2c24) != '\0') {
        psVar12 = (short *)(iVar24 + -2);
        do {
          psVar12 = psVar12 + 1;
          *psVar12 = *psVar12 << 1;
        } while ((short *)(iVar24 + 0x7e) != psVar12);
      }
      puVar1 = (undefined4 *)(param_1 + 0x2e0);
      if (local_64 != 0) {
        puVar1 = (undefined4 *)(param_1 + 0x2e4);
      }
      (**(code **)(param_1 + 0x8f4))
                (iVar24,*(int *)(param_1 + (iVar14 + 0x43c) * 4) + iVar25,*puVar1);
    }
LAB_003518d6:
    uVar17 = uVar17 + 1;
    if (uVar17 == 6) {
      return;
    }
    iVar24 = *(int *)(param_1 + 0x10b8);
    piVar13 = piVar13 + 1;
  } while( true );
}
