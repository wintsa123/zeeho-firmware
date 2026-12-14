// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、av_log、FUN_0028266c、FUN_0010e578、FUN_002240ec，使用字符串 "mcbpc damaged at %d %d "，并访问全局量 DAT_00ac3fe8，根据条件分支处理。
// 名称：FUN_0026af64
// 地址：0x26af64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0026af64(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  bool bVar36;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar12 = DAT_00ac3fe8;
  iVar8 = DAT_00ac3fd8;
  iVar11 = *(int *)(param_1 + 0x10ac);
  iVar15 = *(int *)(param_1 + 0x10b0);
  iVar7 = *(int *)(param_1 + 0x2cc) * iVar15 + iVar11;
  iVar6 = *(int *)(param_1 + 0x7a8);
  if ((iVar6 - 2U & 0xfffffffd) == 0) {
    iVar8 = *(int *)(param_1 + 0x1704);
    uVar14 = *(uint *)(param_1 + 0x170c);
    do {
      uVar16 = uVar14 + 1;
      bVar1 = *(byte *)(iVar8 + (uVar14 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar16;
      if ((int)(((uint)bVar1 << (uVar14 & 7)) << 0x18) < 0) {
        *(undefined4 *)(param_1 + 0x10b8) = 0;
        *(undefined4 *)(param_1 + 0xdcc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xdc8) = 1;
        if ((iVar6 == 4) && (*(int *)(param_1 + 0x19b8) == 2)) {
          *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3c08;
          uVar14 = *(uint *)(param_1 + 0x1654);
          *(undefined4 *)(param_1 + 0x1644) = 1;
          local_78 = 1 << (*(int *)(param_1 + 0xd14) + 4U & 0xff);
          if (*(int *)(param_1 + 0x2a4) << 0x1a < 0) {
            local_70 = *(uint *)(param_1 + 0x164c);
            local_78 = local_78 >> (local_70 & 0xff);
          }
          else {
            local_70 = *(uint *)(param_1 + 0x164c);
          }
          if (*(int *)(param_1 + 0x1620) == 1) {
            iVar8 = *(int *)(param_1 + 0x19fc);
            if ((iVar8 == 500) && (*(int *)(param_1 + 0x1a00) == 0x19d)) {
              iVar12 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x1624),
                                    1 << (uVar14 - local_70 & 0xff));
            }
            else {
              iVar6 = *(int *)(param_1 + 0x1624) << (local_70 & 0xff);
              iVar12 = iVar6 + ((1 << (uVar14 & 0xff)) >> 1);
              if (iVar6 < 1) {
                iVar12 = iVar12 + -1;
              }
              iVar12 = iVar12 >> (uVar14 & 0xff);
            }
            if (iVar12 < -local_78) {
              *(int *)(param_1 + 0xdd0) = -local_78;
            }
            else {
              if (local_78 <= iVar12) {
                iVar12 = local_78 + -1;
              }
              *(int *)(param_1 + 0xdd0) = iVar12;
              iVar8 = *(int *)(param_1 + 0x19fc);
            }
            if ((iVar8 == 500) && (*(int *)(param_1 + 0x1a00) == 0x19d)) {
              local_5c = FUN_003e7d00(*(undefined4 *)(param_1 + 0x1628),
                                      1 << (uVar14 - local_70 & 0xff));
            }
            else {
              iVar8 = *(int *)(param_1 + 0x1628) << (local_70 & 0xff);
              local_5c = iVar8 + ((1 << (uVar14 & 0xff)) >> 1);
              if (iVar8 < 1) {
                local_5c = local_5c + -1;
              }
              local_5c = local_5c >> (uVar14 & 0xff);
            }
          }
          else {
            uVar16 = *(uint *)(param_1 + 0x19d4);
            local_68 = *(int *)(param_1 + 0x10ac);
            iVar15 = *(int *)(param_1 + 0x1638);
            local_6c = 1 << (uVar14 + uVar16 + 1 & 0xff);
            iVar29 = *(int *)(param_1 + 0x1634) - local_6c;
            local_64 = *(int *)(param_1 + 0x10b0);
            iVar11 = iVar29 * 0xb;
            iVar12 = *(int *)(param_1 + 0x1624) + local_68 * iVar29 * 0x10 +
                     local_64 * iVar15 * 0x10;
            iVar8 = iVar12 + iVar29 * 2;
            local_88 = iVar29 + iVar8;
            local_84 = 0x10;
            iVar6 = 0;
            local_8c = iVar29 + local_88;
            do {
              iVar30 = iVar29 + iVar12;
              iVar19 = iVar12 >> (uVar16 & 0xff);
              iVar24 = iVar8 >> (uVar16 & 0xff);
              iVar31 = local_88 >> (uVar16 & 0xff);
              iVar20 = iVar29 + local_8c;
              iVar25 = local_8c >> (uVar16 & 0xff);
              iVar32 = iVar12 + iVar29 * 6;
              iVar26 = iVar12 + iVar29 * 7;
              iVar21 = iVar8 + iVar29 * 6;
              iVar27 = iVar8 + iVar29 * 7;
              iVar22 = iVar12 + iVar29 * 10;
              iVar33 = iVar12 + iVar11;
              iVar28 = iVar8 + iVar29 * 10;
              iVar23 = iVar8 + iVar11;
              iVar34 = local_88 + iVar11;
              local_88 = local_88 + iVar15;
              iVar9 = local_8c + iVar11;
              local_84 = local_84 + -1;
              local_8c = local_8c + iVar15;
              iVar12 = iVar12 + iVar15;
              iVar8 = iVar8 + iVar15;
              iVar6 = (iVar9 >> (uVar16 & 0xff)) +
                      (iVar23 >> (uVar16 & 0xff)) +
                      (iVar28 >> (uVar16 & 0xff)) +
                      (iVar21 >> (uVar16 & 0xff)) +
                      (iVar26 >> (uVar16 & 0xff)) +
                      (iVar30 >> (uVar16 & 0xff)) + iVar19 + iVar6 + iVar24 + iVar31 + iVar25 +
                      (iVar20 >> (uVar16 & 0xff)) + (iVar32 >> (uVar16 & 0xff)) +
                      (iVar27 >> (uVar16 & 0xff)) + (iVar22 >> (uVar16 & 0xff)) +
                      (iVar33 >> (uVar16 & 0xff)) + (iVar34 >> (uVar16 & 0xff));
            } while (local_84 != 0);
            local_60 = (uVar14 + 8) - local_70;
            local_5c = (1 << (local_60 & 0xff)) >> 1;
            iVar8 = iVar6 + local_5c;
            if (iVar6 < 1) {
              iVar8 = iVar8 + -1;
            }
            iVar8 = iVar8 >> (local_60 & 0xff);
            if (iVar8 < -local_78) {
              *(int *)(param_1 + 0xdd0) = -local_78;
            }
            else {
              if (iVar8 < local_78) {
                *(int *)(param_1 + 0xdd0) = iVar8;
              }
              else {
                *(int *)(param_1 + 0xdd0) = local_78 + -1;
              }
              uVar16 = *(uint *)(param_1 + 0x19d4);
              local_68 = *(int *)(param_1 + 0x10ac);
              local_60 = (uVar14 + 8) - local_70;
              local_64 = *(int *)(param_1 + 0x10b0);
              local_6c = 1 << (uVar14 + uVar16 + 1 & 0xff);
              local_5c = (1 << (local_60 & 0xff)) >> 1;
            }
            iVar12 = *(int *)(param_1 + 0x163c);
            local_6c = *(int *)(param_1 + 0x1640) - local_6c;
            local_8c = 0x10;
            iVar6 = *(int *)(param_1 + 0x1628) + local_68 * iVar12 * 0x10 +
                    local_64 * local_6c * 0x10;
            iVar11 = iVar6 + iVar12 * 2;
            iVar29 = iVar12 + iVar11;
            iVar15 = iVar29 + iVar12;
            iVar8 = 0;
            do {
              iVar24 = iVar12 + iVar6;
              iVar9 = iVar6 >> (uVar16 & 0xff);
              iVar26 = iVar11 >> (uVar16 & 0xff);
              iVar28 = iVar15 + iVar12;
              iVar19 = iVar15 >> (uVar16 & 0xff);
              iVar25 = iVar24 + iVar12 * 5;
              iVar20 = iVar12 + iVar25;
              iVar27 = iVar12 * 6 + iVar11;
              iVar22 = iVar12 + iVar27;
              iVar21 = iVar20 + iVar12 * 3;
              iVar23 = iVar22 + iVar12 * 3;
              iVar6 = iVar6 + local_6c;
              iVar15 = iVar15 + local_6c;
              local_8c = local_8c + -1;
              iVar11 = iVar11 + local_6c;
              iVar8 = (iVar23 >> (uVar16 & 0xff)) +
                      (iVar12 + iVar21 >> (uVar16 & 0xff)) +
                      (iVar25 >> (uVar16 & 0xff)) +
                      iVar8 + iVar9 + (iVar24 >> (uVar16 & 0xff)) + iVar26 +
                      (iVar29 >> (uVar16 & 0xff)) + iVar19 + (iVar28 >> (uVar16 & 0xff)) +
                      (iVar20 >> (uVar16 & 0xff)) + (iVar27 >> (uVar16 & 0xff)) +
                      (iVar22 >> (uVar16 & 0xff)) + (iVar21 >> (uVar16 & 0xff)) +
                      (iVar12 + iVar23 >> (uVar16 & 0xff)) +
                      (iVar12 * 0xb + iVar29 >> (uVar16 & 0xff)) +
                      (iVar28 + iVar12 * 10 >> (uVar16 & 0xff));
              iVar29 = iVar29 + local_6c;
            } while (local_8c != 0);
            local_5c = local_5c + iVar8;
            if (iVar8 < 1) {
              local_5c = local_5c + -1;
            }
            local_5c = local_5c >> (local_60 & 0xff);
          }
          local_74 = -local_78;
          if (local_74 <= local_5c) {
            if (local_78 <= local_5c) {
              local_5c = local_78 + -1;
            }
            local_74 = local_5c;
          }
          *(int *)(param_1 + 0xdd4) = local_74;
          *(undefined4 *)(param_1 + 0x764) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3808;
          *(undefined4 *)(param_1 + 0x1644) = 0;
          *(undefined4 *)(param_1 + 0xdd0) = 0;
          *(undefined4 *)(param_1 + 0xdd4) = 0;
          *(undefined4 *)(param_1 + 0x764) = 1;
        }
        goto LAB_0026b082;
      }
      uVar13 = *(uint *)(iVar8 + (uVar16 >> 3));
      uVar2 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << (uVar16 & 7)) >> 0x19;
      uVar13 = (uint)*(short *)(iVar12 + uVar2 * 4);
      iVar29 = (int)*(short *)(iVar12 + uVar2 * 4 + 2);
      if (iVar29 < 0) {
        uVar16 = uVar14 + 8;
        uVar2 = *(uint *)(iVar8 + (uVar16 >> 3));
        iVar29 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18) << (uVar14 & 7)) >> (iVar29 + 0x20U & 0xff)) + uVar13;
        uVar13 = (uint)*(short *)(iVar12 + iVar29 * 4);
        iVar29 = (int)*(short *)(iVar12 + iVar29 * 4 + 2);
      }
      uVar14 = iVar29 + uVar16;
      *(uint *)(param_1 + 0x170c) = uVar14;
      if ((int)uVar13 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"mcbpc damaged at %d %d\n",iVar11,iVar15);
        return 0xffffffff;
      }
    } while (uVar13 == 0x14);
    (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
    bVar36 = (uVar13 & 4) != 0;
    *(uint *)(param_1 + 0x10b8) = (uint)bVar36;
    uVar16 = uVar13 & 8;
    if (bVar36) {
      iVar12 = *(int *)(param_1 + 0x1704);
      uVar14 = *(uint *)(param_1 + 0x170c);
      goto LAB_0026b3fc;
    }
    if (((*(int *)(param_1 + 0x7a8) == 4) && (*(int *)(param_1 + 0x19b8) == 2)) &&
       ((uVar13 & 0x10) == 0)) {
      iVar8 = *(int *)(param_1 + 0x1704);
      uVar2 = *(uint *)(param_1 + 0x170c);
      uVar14 = uVar2 + 1;
      bVar1 = *(byte *)(iVar8 + (uVar2 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar14;
      *(uint *)(param_1 + 0x1644) = ((uint)bVar1 << (uVar2 & 7) & 0xff) >> 7;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x1704);
      uVar14 = *(uint *)(param_1 + 0x170c);
      *(undefined4 *)(param_1 + 0x1644) = 0;
    }
    local_70 = uVar13 & 0x10;
    uVar2 = *(uint *)(iVar8 + (uVar14 >> 3));
    uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18) << (uVar14 & 7)) >> 0x1a;
    local_7c = uVar13 & 3 | ((int)*(short *)(DAT_00ac3ff8 + uVar2 * 4) ^ 0xfU) << 2;
    uVar14 = uVar14 + (int)*(short *)(DAT_00ac3ff8 + uVar2 * 4 + 2);
    *(uint *)(param_1 + 0x170c) = uVar14;
    if (uVar16 != 0) {
      uVar16 = *(uint *)(iVar8 + (uVar14 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar14 + 2;
      FUN_0028266c(param_1,(int)(char)(&DAT_004a4ba0)
                                      [((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) <<
                                       (uVar14 & 7)) >> 0x1e] + *(int *)(param_1 + 0x788));
    }
    if ((*(int *)(param_1 + 0x1724) == 0) &&
       ((local_7c != 0 || (*(int *)(param_1 + 0x2a4) << 0x1d < 0)))) {
      uVar14 = *(uint *)(param_1 + 0x170c);
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar14 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar14 + 1;
      *(uint *)(param_1 + 0x177c) = ((uint)bVar1 << (uVar14 & 7) & 0xff) >> 7;
    }
    *(undefined4 *)(param_1 + 0xdc8) = 1;
    if (local_70 == 0) {
      if (*(int *)(param_1 + 0x1644) == 0) {
        if (*(int *)(param_1 + 0x1724) == 0) {
          uVar14 = *(uint *)(param_1 + 0x170c);
          iVar8 = *(int *)(param_1 + 0x1704);
          bVar1 = *(byte *)(iVar8 + (uVar14 >> 3));
          *(uint *)(param_1 + 0x170c) = uVar14 + 1;
          if ((int)(((uint)bVar1 << (uVar14 & 7)) << 0x18) < 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3090;
            uVar14 = *(uint *)(param_1 + 0x170c);
            *(undefined4 *)(param_1 + 0xdcc) = 3;
            uVar16 = uVar14 + 1;
            bVar1 = *(byte *)(iVar8 + (uVar14 >> 3));
            *(uint *)(param_1 + 0x170c) = uVar16;
            *(uint *)(param_1 + 0xe10) = ((uint)bVar1 << (uVar14 & 7) & 0xff) >> 7;
            bVar1 = *(byte *)(iVar8 + (uVar16 >> 3));
            *(uint *)(param_1 + 0x170c) = uVar14 + 2;
            *(uint *)(param_1 + 0xe14) = ((uint)bVar1 << (uVar16 & 7) & 0xff) >> 7;
            FUN_0010e578(param_1,0,0,&local_44,&local_40);
            iVar8 = param_1;
            do {
              iVar12 = FUN_002240ec(param_1,local_44,*(undefined4 *)(param_1 + 0xd14));
              if (0xfffe < iVar12) {
                return 0xffffffff;
              }
              iVar6 = FUN_002240ec(param_1,local_40 / 2,*(undefined4 *)(param_1 + 0xd14));
              if (0xfffe < iVar6) {
                return 0xffffffff;
              }
              *(int *)(iVar8 + 0xdd0) = iVar12;
              iVar12 = iVar8 + 8;
              *(int *)(iVar8 + 0xdd4) = iVar6;
              iVar8 = iVar12;
            } while (param_1 + 0x10 != iVar12);
            goto LAB_0026ba46;
          }
        }
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3008;
        *(undefined4 *)(param_1 + 0xdcc) = 0;
        FUN_0010e578(param_1,0,0,&local_44,&local_40);
        iVar8 = FUN_002240ec(param_1,local_44,*(undefined4 *)(param_1 + 0xd14));
        if (0xfffe < iVar8) {
          return 0xffffffff;
        }
        iVar12 = FUN_002240ec(param_1,local_40,*(undefined4 *)(param_1 + 0xd14));
        if (0xfffe < iVar12) {
          return 0xffffffff;
        }
        *(int *)(param_1 + 0xdd0) = iVar8;
        *(int *)(param_1 + 0xdd4) = iVar12;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3408;
        *(undefined4 *)(param_1 + 0xdcc) = 0;
        local_64 = 1 << (*(int *)(param_1 + 0xd14) + 4U & 0xff);
        uVar14 = *(uint *)(param_1 + 0x1654);
        uVar16 = *(uint *)(param_1 + 0x164c);
        if ((*(uint *)(param_1 + 0x2a4) & 0x20) != 0) {
          local_64 = local_64 >> (uVar16 & 0xff);
        }
        if (*(int *)(param_1 + 0x1620) == 1) {
          iVar8 = *(int *)(param_1 + 0x19fc);
          if ((iVar8 == 500) && (*(int *)(param_1 + 0x1a00) == 0x19d)) {
            iVar12 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x1624),1 << (uVar14 - uVar16 & 0xff));
            local_6c = -local_64;
            if (local_6c <= iVar12) goto LAB_0026c486;
LAB_0026c508:
            if (*(int *)(param_1 + 0x1a00) == 0x19d) {
              iVar8 = FUN_003e7d00(*(undefined4 *)(param_1 + 0x1628),1 << (uVar14 - uVar16 & 0xff));
              goto LAB_0026c068;
            }
          }
          else {
            iVar6 = *(int *)(param_1 + 0x1624) << (uVar16 & 0xff);
            iVar12 = iVar6 + ((1 << (uVar14 & 0xff)) >> 1);
            if (iVar6 < 1) {
              iVar12 = iVar12 + -1;
            }
            iVar12 = iVar12 >> (uVar14 & 0xff);
            local_6c = -local_64;
            if (-iVar12 == local_64 || local_6c < iVar12) {
LAB_0026c486:
              local_6c = iVar12;
              if (local_64 <= local_6c) {
                local_6c = local_64 + -1;
              }
              iVar8 = *(int *)(param_1 + 0x19fc);
            }
            if (iVar8 == 500) goto LAB_0026c508;
          }
          iVar12 = *(int *)(param_1 + 0x1628) << (uVar16 & 0xff);
          iVar8 = iVar12 + ((1 << (uVar14 & 0xff)) >> 1);
          if (iVar12 < 1) {
            iVar8 = iVar8 + -1;
          }
          iVar8 = iVar8 >> (uVar14 & 0xff);
        }
        else {
          uVar13 = *(uint *)(param_1 + 0x19d4);
          local_58 = *(int *)(param_1 + 0x10ac);
          iVar11 = *(int *)(param_1 + 0x1638);
          local_5c = 1 << (uVar14 + uVar13 + 1 & 0xff);
          iVar15 = *(int *)(param_1 + 0x1634) - local_5c;
          local_54 = *(int *)(param_1 + 0x10b0);
          iVar29 = iVar15 * 0xb;
          iVar12 = *(int *)(param_1 + 0x1624) + local_58 * iVar15 * 0x10 + local_54 * iVar11 * 0x10;
          iVar8 = iVar12 + iVar15 * 2;
          local_84 = iVar15 + iVar8;
          local_80 = 0x10;
          iVar6 = 0;
          local_8c = iVar15 + local_84;
          do {
            iVar30 = iVar15 + iVar12;
            iVar19 = iVar12 >> (uVar13 & 0xff);
            iVar24 = iVar8 >> (uVar13 & 0xff);
            iVar31 = local_84 >> (uVar13 & 0xff);
            iVar20 = iVar15 + local_8c;
            iVar25 = local_8c >> (uVar13 & 0xff);
            iVar32 = iVar15 * 6 + iVar12;
            iVar26 = iVar15 * 7 + iVar12;
            iVar21 = iVar15 * 6 + iVar8;
            iVar27 = iVar15 * 7 + iVar8;
            iVar22 = iVar15 * 10 + iVar12;
            iVar33 = iVar29 + iVar12;
            iVar28 = iVar15 * 10 + iVar8;
            iVar23 = iVar29 + iVar8;
            iVar34 = iVar29 + local_84;
            local_84 = local_84 + iVar11;
            iVar9 = iVar29 + local_8c;
            local_80 = local_80 + -1;
            local_8c = local_8c + iVar11;
            iVar12 = iVar12 + iVar11;
            iVar8 = iVar8 + iVar11;
            iVar6 = (iVar9 >> (uVar13 & 0xff)) +
                    (iVar23 >> (uVar13 & 0xff)) +
                    (iVar28 >> (uVar13 & 0xff)) +
                    (iVar21 >> (uVar13 & 0xff)) +
                    (iVar26 >> (uVar13 & 0xff)) +
                    (iVar30 >> (uVar13 & 0xff)) + iVar19 + iVar6 + iVar24 + iVar31 + iVar25 +
                    (iVar20 >> (uVar13 & 0xff)) + (iVar32 >> (uVar13 & 0xff)) +
                    (iVar27 >> (uVar13 & 0xff)) + (iVar22 >> (uVar13 & 0xff)) +
                    (iVar33 >> (uVar13 & 0xff)) + (iVar34 >> (uVar13 & 0xff));
          } while (local_80 != 0);
          local_50 = (uVar14 + 8) - uVar16;
          local_4c = (1 << (local_50 & 0xff)) >> 1;
          local_6c = iVar6 + local_4c;
          if (iVar6 < 1) {
            local_6c = local_6c + -1;
          }
          local_6c = local_6c >> (local_50 & 0xff);
          if (-local_6c == local_64 || -local_64 < local_6c) {
            local_50 = (uVar14 + 8) - uVar16;
            if (local_64 <= local_6c) {
              local_6c = local_64 + -1;
            }
            uVar13 = *(uint *)(param_1 + 0x19d4);
            local_4c = (1 << (local_50 & 0xff)) >> 1;
            local_5c = 1 << (uVar14 + uVar13 + 1 & 0xff);
            local_58 = *(int *)(param_1 + 0x10ac);
            local_54 = *(int *)(param_1 + 0x10b0);
          }
          else {
            local_6c = -local_64;
          }
          iVar12 = *(int *)(param_1 + 0x163c);
          local_5c = *(int *)(param_1 + 0x1640) - local_5c;
          iVar6 = *(int *)(param_1 + 0x1628) + local_58 * iVar12 * 0x10 + local_54 * local_5c * 0x10
          ;
          iVar11 = iVar6 + iVar12 * 2;
          iVar29 = iVar12 + iVar11;
          local_8c = 0x10;
          iVar15 = iVar12 + iVar29;
          iVar8 = 0;
          do {
            iVar24 = iVar12 + iVar6;
            iVar9 = iVar6 >> (uVar13 & 0xff);
            iVar26 = iVar11 >> (uVar13 & 0xff);
            iVar28 = iVar12 + iVar15;
            iVar19 = iVar15 >> (uVar13 & 0xff);
            iVar25 = iVar24 + iVar12 * 5;
            iVar20 = iVar25 + iVar12;
            iVar27 = iVar12 * 6 + iVar11;
            iVar22 = iVar27 + iVar12;
            iVar21 = iVar20 + iVar12 * 3;
            iVar23 = iVar22 + iVar12 * 3;
            iVar6 = iVar6 + local_5c;
            iVar15 = iVar15 + local_5c;
            local_8c = local_8c + -1;
            iVar11 = iVar11 + local_5c;
            iVar8 = (iVar23 >> (uVar13 & 0xff)) +
                    (iVar21 + iVar12 >> (uVar13 & 0xff)) +
                    (iVar25 >> (uVar13 & 0xff)) +
                    iVar8 + iVar9 + (iVar24 >> (uVar13 & 0xff)) + iVar26 +
                    (iVar29 >> (uVar13 & 0xff)) + iVar19 + (iVar28 >> (uVar13 & 0xff)) +
                    (iVar20 >> (uVar13 & 0xff)) + (iVar27 >> (uVar13 & 0xff)) +
                    (iVar22 >> (uVar13 & 0xff)) + (iVar21 >> (uVar13 & 0xff)) +
                    (iVar23 + iVar12 >> (uVar13 & 0xff)) +
                    (iVar12 * 0xb + iVar29 >> (uVar13 & 0xff)) +
                    (iVar28 + iVar12 * 10 >> (uVar13 & 0xff));
            iVar29 = iVar29 + local_5c;
          } while (local_8c != 0);
          if (iVar8 < 1) {
            iVar8 = iVar8 + local_4c + -1 >> (local_50 & 0xff);
          }
          else {
            iVar8 = iVar8 + local_4c >> (local_50 & 0xff);
          }
        }
LAB_0026c068:
        local_68 = -local_64;
        if (local_68 <= iVar8) {
          if (local_64 <= iVar8) {
            iVar8 = local_64 + -1;
          }
          local_68 = iVar8;
        }
        *(int *)(param_1 + 0xdd0) = local_6c;
        *(int *)(param_1 + 0xdd4) = local_68;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3040;
      *(undefined4 *)(param_1 + 0xdcc) = 1;
      iVar8 = 0;
      iVar12 = param_1;
      do {
        iVar6 = iVar8 + 1;
        puVar4 = (undefined2 *)FUN_0010e578(param_1,iVar8,0,&local_44,&local_40);
        iVar8 = FUN_002240ec(param_1,local_44,*(undefined4 *)(param_1 + 0xd14));
        if (0xfffe < iVar8) {
          return 0xffffffff;
        }
        iVar11 = FUN_002240ec(param_1,local_40,*(undefined4 *)(param_1 + 0xd14));
        if (0xfffe < iVar11) {
          return 0xffffffff;
        }
        *(int *)(iVar12 + 0xdd0) = iVar8;
        *(int *)(iVar12 + 0xdd4) = iVar11;
        iVar12 = iVar12 + 8;
        *puVar4 = (short)iVar8;
        puVar4[1] = (short)iVar11;
        iVar8 = iVar6;
      } while (iVar6 != 4);
    }
LAB_0026ba46:
    iVar8 = 0;
    do {
      uVar14 = local_7c & 0x20;
      iVar12 = iVar8 + 1;
      local_7c = local_7c << 1;
      iVar8 = FUN_0026a324(param_1,param_2,iVar8,uVar14,0,0);
      param_2 = param_2 + 0x80;
      if (iVar8 < 0) {
        return 0xffffffff;
      }
      iVar8 = iVar12;
    } while (iVar12 != 6);
  }
  else {
    if (iVar6 != 3) {
      iVar12 = *(int *)(param_1 + 0x1704);
      uVar14 = *(uint *)(param_1 + 0x170c);
      do {
        uVar16 = *(uint *)(iVar12 + (uVar14 >> 3));
        uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar14 & 7)) >> 0x1a;
        uVar13 = (uint)*(short *)(iVar8 + uVar16 * 4);
        iVar6 = (int)*(short *)(iVar8 + uVar16 * 4 + 2);
        if (iVar6 < 0) {
          uVar14 = uVar14 + 6;
          uVar16 = *(uint *)(iVar12 + (uVar14 >> 3));
          iVar6 = (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << (uVar14 & 7)) >> (iVar6 + 0x20U & 0xff)) + uVar13;
          uVar13 = (uint)*(short *)(iVar8 + iVar6 * 4);
          iVar6 = (int)*(short *)(iVar8 + iVar6 * 4 + 2);
        }
        uVar14 = iVar6 + uVar14;
        *(uint *)(param_1 + 0x170c) = uVar14;
        if ((int)uVar13 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"I cbpc damaged at %d %d\n",iVar11,iVar15);
          return 0xffffffff;
        }
      } while (uVar13 == 8);
      uVar16 = uVar13 & 4;
      *(undefined4 *)(param_1 + 0x10b8) = 1;
LAB_0026b3fc:
      bVar1 = *(byte *)(iVar12 + (uVar14 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar14 + 1;
      iVar8 = -((int)(((uint)bVar1 << (uVar14 & 7)) << 0x18) >> 0x1f);
      *(int *)(param_1 + 0xc) = iVar8;
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 1;
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x201;
      }
      uVar2 = *(uint *)(param_1 + 0x170c);
      uVar14 = *(uint *)(iVar12 + (uVar2 >> 3));
      uVar14 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << (uVar2 & 7)) >> 0x1a;
      iVar8 = (int)*(short *)(DAT_00ac3ff8 + uVar14 * 4);
      uVar2 = (int)*(short *)(DAT_00ac3ff8 + uVar14 * 4 + 2) + uVar2;
      *(uint *)(param_1 + 0x170c) = uVar2;
      if (iVar8 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"I cbpy damaged at %d %d\n",
               *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0));
        return 0xffffffff;
      }
      uVar14 = uVar13 & 3 | iVar8 << 2;
      *(uint *)(param_1 + 0x19f4) = (uint)(*(int *)(param_1 + 0x788) < *(int *)(param_1 + 0x19f8));
      if (uVar16 != 0) {
        uVar16 = *(uint *)(iVar12 + (uVar2 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar2 + 2;
        FUN_0028266c(param_1,*(int *)(param_1 + 0x788) +
                             (int)(char)(&DAT_004a4ba0)
                                        [((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                           (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) <<
                                         (uVar2 & 7)) >> 0x1e]);
      }
      if (*(int *)(param_1 + 0x1724) == 0) {
        uVar16 = *(uint *)(param_1 + 0x170c);
        bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar16 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar16 + 1;
        *(uint *)(param_1 + 0x177c) = ((uint)bVar1 << (uVar16 & 7) & 0xff) >> 7;
      }
      (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
      iVar8 = 0;
      do {
        uVar16 = uVar14 & 0x20;
        iVar12 = iVar8 + 1;
        uVar14 = uVar14 << 1;
        iVar8 = FUN_0026a324(param_1,param_2,iVar8,uVar16,1,0);
        param_2 = param_2 + 0x80;
        if (iVar8 < 0) {
          return 0xffffffff;
        }
        iVar8 = iVar12;
      } while (iVar12 != 6);
      iVar8 = *(int *)(param_1 + 0x280);
      goto joined_r0x0026b088;
    }
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    *(undefined4 *)(param_1 + 0x1644) = 0;
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0xe2c) = 0;
      *(undefined4 *)(param_1 + 0xe28) = 0;
      *(undefined4 *)(param_1 + 0xe24) = 0;
      *(undefined4 *)(param_1 + 0xe20) = 0;
      *(undefined4 *)(param_1 + 0xe3c) = 0;
      *(undefined4 *)(param_1 + 0xe38) = 0;
      *(undefined4 *)(param_1 + 0xe34) = 0;
      *(undefined4 *)(param_1 + 0xe30) = 0;
      FUN_002c23b4(*(int *)(param_1 + 0x71c) + 4,iVar15,0);
      iVar8 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
    }
    else {
      iVar8 = iVar7;
    }
    uVar14 = (uint)*(byte *)(*(int *)(param_1 + 0x4c4) + iVar8);
    *(uint *)(param_1 + 0x764) = uVar14;
    if (uVar14 == 0) {
      uVar13 = *(uint *)(param_1 + 0x170c);
      iVar8 = *(int *)(param_1 + 0x1704);
      uVar16 = uVar13 + 1;
      bVar1 = *(byte *)(iVar8 + (uVar13 >> 3));
      *(uint *)(param_1 + 0x170c) = uVar16;
      uVar14 = 0;
      local_7c = uVar14;
      if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
        uVar2 = 0xf900;
        uVar3 = 0;
LAB_0026ba2c:
        *(undefined4 *)(param_1 + 0xdc8) = 7;
        uVar14 = FUN_002673d0(param_1,uVar14,uVar3);
        uVar2 = uVar2 | uVar14;
      }
      else {
        uVar13 = uVar13 + 2;
        bVar1 = *(byte *)(iVar8 + (uVar16 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar13;
        uVar2 = *(uint *)(iVar8 + (uVar13 >> 3));
        uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18) << (uVar13 & 7)) >> 0x1c;
        iVar12 = (int)*(short *)(DAT_007dd640 + uVar2 * 4);
        uVar13 = uVar13 + (int)*(short *)(DAT_007dd640 + uVar2 * 4 + 2);
        *(uint *)(param_1 + 0x170c) = uVar13;
        if (iVar12 < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal MB_type\n");
          return 0xffffffff;
        }
        uVar2 = *(uint *)(&DAT_004a4b90 + iVar12 * 4);
        uVar35 = uVar2;
        if ((int)(((uint)bVar1 << (uVar16 & 7)) << 0x18) < 0) {
          uVar16 = uVar2 & 0x100;
          if (*(int *)(param_1 + 0x1724) == 0) {
            local_7c = 0;
LAB_0026bc4a:
            uVar17 = uVar2 & 0x100;
            bVar36 = uVar16 == 0;
            uVar16 = uVar17;
            if (bVar36) {
LAB_0026bc50:
              uVar10 = uVar13 + 1;
              bVar1 = *(byte *)(iVar8 + (uVar13 >> 3));
              *(uint *)(param_1 + 0x170c) = uVar10;
              uVar16 = uVar17;
              if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
                uVar35 = uVar2 & 0xfffffff7 | 0x90;
                if ((uVar2 & 0x3000) != 0) {
                  uVar17 = uVar10 >> 3;
                  uVar16 = uVar13 + 2;
                  uVar18 = uVar10 & 7;
                  uVar10 = uVar13 + 3;
                  bVar1 = *(byte *)(iVar8 + uVar17);
                  *(uint *)(param_1 + 0x170c) = uVar16;
                  *(uint *)(param_1 + 0xe10) = ((uint)bVar1 << uVar18 & 0xff) >> 7;
                  bVar1 = *(byte *)(iVar8 + (uVar16 >> 3));
                  *(uint *)(param_1 + 0x170c) = uVar10;
                  *(uint *)(param_1 + 0xe14) = ((uint)bVar1 << (uVar16 & 7) & 0xff) >> 7;
                }
                uVar16 = uVar2 & 0x100;
                if ((uVar2 & 0xc000) != 0) {
                  uVar13 = uVar10 + 1;
                  bVar1 = *(byte *)(iVar8 + (uVar10 >> 3));
                  *(uint *)(param_1 + 0x170c) = uVar13;
                  *(uint *)(param_1 + 0xe18) = ((uint)bVar1 << (uVar10 & 7) & 0xff) >> 7;
                  bVar1 = *(byte *)(iVar8 + (uVar13 >> 3));
                  *(uint *)(param_1 + 0x170c) = uVar10 + 2;
                  *(uint *)(param_1 + 0xe1c) = ((uint)bVar1 << (uVar13 & 7) & 0xff) >> 7;
                }
              }
            }
          }
          else {
          }
          *(undefined4 *)(param_1 + 0xdc8) = 0;
          uVar2 = uVar35;
          if ((uVar35 & 0x180) == 0) goto LAB_0026c11e;
          if (uVar16 != 0) goto LAB_0026b23c;
LAB_0026c18a:
          *(undefined4 *)(param_1 + 0xdcc) = 3;
          if ((uVar2 & 0x3000) != 0) {
            *(undefined4 *)(param_1 + 0xdc8) = 1;
            iVar8 = param_1;
            do {
              iVar6 = iVar8 + 8;
              uVar3 = FUN_002240ec(param_1,*(undefined4 *)(iVar8 + 0xe20),
                                   *(undefined4 *)(param_1 + 0xd14));
              iVar12 = FUN_002240ec(param_1,*(int *)(iVar8 + 0xe24) / 2,
                                    *(undefined4 *)(param_1 + 0xd14));
              *(undefined4 *)(iVar8 + 0xdd0) = uVar3;
              *(undefined4 *)(iVar8 + 0xe20) = uVar3;
              *(int *)(iVar8 + 0xdd4) = iVar12;
              *(int *)(iVar8 + 0xe24) = iVar12 << 1;
              iVar8 = iVar6;
            } while (param_1 + 0x10 != iVar6);
          }
          if ((uVar2 & 0xc000) != 0) {
            *(uint *)(param_1 + 0xdc8) = *(uint *)(param_1 + 0xdc8) | 2;
            iVar8 = param_1;
            do {
              iVar6 = iVar8 + 8;
              uVar3 = FUN_002240ec(param_1,*(undefined4 *)(iVar8 + 0xe30),
                                   *(undefined4 *)(param_1 + 0xd18));
              iVar12 = FUN_002240ec(param_1,*(int *)(iVar8 + 0xe34) / 2,
                                    *(undefined4 *)(param_1 + 0xd18));
              *(undefined4 *)(iVar8 + 0xdf0) = uVar3;
              *(undefined4 *)(iVar8 + 0xe30) = uVar3;
              *(int *)(iVar8 + 0xdf4) = iVar12;
              *(int *)(iVar8 + 0xe34) = iVar12 << 1;
              iVar8 = iVar6;
            } while (param_1 + 0x10 != iVar6);
          }
        }
        else {
          uVar16 = uVar2 & 0x100;
          (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
          uVar10 = *(uint *)(param_1 + 0x170c);
          iVar8 = *(int *)(param_1 + 0x1704);
          uVar13 = uVar10 + 6;
          uVar17 = *(uint *)(iVar8 + (uVar10 >> 3));
          *(uint *)(param_1 + 0x170c) = uVar13;
          local_7c = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                      | uVar17 >> 0x18) << (uVar10 & 7)) >> 0x1a;
          if (uVar16 == 0) {
            if (local_7c == 0) {
              if (*(int *)(param_1 + 0x1724) == 0) {
                uVar17 = 0;
                local_7c = 0;
                goto LAB_0026bc50;
              }
            }
            else {
              uVar16 = uVar10 + 7;
              bVar1 = *(byte *)(iVar8 + (uVar13 >> 3));
              *(uint *)(param_1 + 0x170c) = uVar16;
              if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
                bVar1 = *(byte *)(iVar8 + (uVar16 >> 3));
                *(uint *)(param_1 + 0x170c) = uVar10 + 8;
                FUN_0028266c(param_1,*(int *)(param_1 + 0x788) + -2 +
                                     (((uint)bVar1 << (uVar16 & 7) & 0xff) >> 7) * 4);
              }
              if (*(int *)(param_1 + 0x1724) == 0) {
                iVar8 = *(int *)(param_1 + 0x1704);
                uVar13 = *(uint *)(param_1 + 0x170c);
                uVar16 = 0;
                goto LAB_0026bc28;
              }
            }
            *(undefined4 *)(param_1 + 0xdc8) = 0;
            uVar16 = 0;
            if ((uVar2 & 0x180) != 0) goto LAB_0026c18a;
          }
          else {
            if ((*(int *)(param_1 + 0x1724) == 0) && (local_7c != 0)) {
LAB_0026bc28:
              uVar17 = uVar13 & 7;
              bVar1 = *(byte *)(iVar8 + (uVar13 >> 3));
              uVar13 = uVar13 + 1;
              *(uint *)(param_1 + 0x170c) = uVar13;
              *(uint *)(param_1 + 0x177c) = ((uint)bVar1 << uVar17 & 0xff) >> 7;
              goto LAB_0026bc4a;
            }
            *(undefined4 *)(param_1 + 0xdc8) = 0;
            if ((uVar2 & 0x180) != 0) goto LAB_0026b23c;
          }
LAB_0026c11e:
          *(undefined4 *)(param_1 + 0xdcc) = 0;
          if ((uVar2 & 0x3000) != 0) {
            *(undefined4 *)(param_1 + 0xdc8) = 1;
            uVar3 = FUN_002240ec(param_1,*(undefined4 *)(param_1 + 0xe20),
                                 *(undefined4 *)(param_1 + 0xd14));
            uVar5 = FUN_002240ec(param_1,*(undefined4 *)(param_1 + 0xe24),
                                 *(undefined4 *)(param_1 + 0xd14));
            *(undefined4 *)(param_1 + 0xdd0) = uVar3;
            *(undefined4 *)(param_1 + 0xe20) = uVar3;
            *(undefined4 *)(param_1 + 0xe28) = uVar3;
            *(undefined4 *)(param_1 + 0xdd4) = uVar5;
            *(undefined4 *)(param_1 + 0xe24) = uVar5;
            *(undefined4 *)(param_1 + 0xe2c) = uVar5;
          }
          if ((uVar2 & 0xc000) != 0) {
            *(uint *)(param_1 + 0xdc8) = *(uint *)(param_1 + 0xdc8) | 2;
            uVar3 = FUN_002240ec(param_1,*(undefined4 *)(param_1 + 0xe30),
                                 *(undefined4 *)(param_1 + 0xd18));
            uVar5 = FUN_002240ec(param_1,*(undefined4 *)(param_1 + 0xe34),
                                 *(undefined4 *)(param_1 + 0xd18));
            *(undefined4 *)(param_1 + 0xdf0) = uVar3;
            *(undefined4 *)(param_1 + 0xe30) = uVar3;
            *(undefined4 *)(param_1 + 0xe38) = uVar3;
            *(undefined4 *)(param_1 + 0xdf4) = uVar5;
            *(undefined4 *)(param_1 + 0xe34) = uVar5;
            *(undefined4 *)(param_1 + 0xe3c) = uVar5;
          }
          if (uVar16 != 0) {
LAB_0026b23c:
            if ((uVar2 & 0x800) == 0) {
              uVar14 = FUN_002240ec(param_1,0,1);
              uVar3 = FUN_002240ec(param_1,0,1);
            }
            else {
              uVar3 = 0;
            }
            goto LAB_0026ba2c;
          }
        }
      }
      *(uint *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = uVar2;
      goto LAB_0026ba46;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdcc) = 0;
    *(undefined4 *)(param_1 + 0xdf4) = 0;
    *(undefined4 *)(param_1 + 0xdf0) = 0;
    *(undefined4 *)(param_1 + 0xdd4) = 0;
    *(undefined4 *)(param_1 + 0xdd0) = 0;
    *(undefined4 *)(param_1 + 0xdc8) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar7 * 4) = 0x3808;
  }
LAB_0026b082:
  iVar8 = *(int *)(param_1 + 0x280);
joined_r0x0026b088:
  if (iVar8 == 0xd) {
    uVar14 = *(uint *)(param_1 + 0x170c);
    iVar8 = *(int *)(param_1 + 0x1704);
    uVar16 = *(uint *)(iVar8 + (uVar14 >> 3));
    uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << (uVar14 & 7)) >> 0x10;
    if ((-1 < *(int *)(param_1 + 0x2a4) << 0x1b) || (*(int *)(param_1 + 0x19e0) != 0)) {
      if (uVar16 < 0x100) {
        iVar12 = *(int *)(param_1 + 0x7a8);
        if (iVar12 != 3) {
          do {
            if (((int)uVar16 >> (8U - iVar12 & 0xff) != 1) || (*(int *)(param_1 + 0x165c) != 0))
            break;
            uVar14 = uVar14 + iVar12 + 8;
            uVar16 = *(uint *)(param_1 + 0x170c) + iVar12 + 8;
            *(uint *)(param_1 + 0x170c) = uVar16;
            uVar13 = *(uint *)(iVar8 + (uVar16 >> 3));
            uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18) << (uVar16 & 7);
            uVar16 = uVar13 >> 0x10;
          } while (uVar13 < 0x1000000);
        }
      }
      if ((int)(uVar14 + 8) < *(int *)(param_1 + 0x1710)) {
        if (*(ushort *)(&DAT_004a3080 + (uVar14 & 7) * 2) != uVar16) {
          return 0;
        }
        local_3c = *(undefined4 *)(param_1 + 0x1704);
        uStack_38 = *(undefined4 *)(param_1 + 0x1708);
        uStack_34 = *(undefined4 *)(param_1 + 0x170c);
        uStack_30 = *(undefined4 *)(param_1 + 0x1710);
        iVar12 = LZCOUNT(*(int *)(param_1 + 0x2dc) - 1U | 1);
        local_2c = *(undefined4 *)(param_1 + 0x1714);
        uVar16 = *(int *)(param_1 + 0x170c) + 1;
        uVar14 = ~*(uint *)(param_1 + 0x170c) & 7;
        if (uVar14 != 0) {
          uVar16 = uVar16 + uVar14;
        }
        *(uint *)(param_1 + 0x170c) = uVar16;
        uVar14 = uVar16 + 1;
        while( true ) {
          iVar6 = ~uVar16 + uVar14;
          bVar1 = *(byte *)(iVar8 + (uVar14 - 1 >> 3));
          *(uint *)(param_1 + 0x170c) = uVar14;
          if ((int)(((uint)bVar1 << (uVar14 - 1 & 7)) << 0x18) < 0) break;
          if (uVar16 + 0x21 == uVar14 + 1) {
            iVar6 = 0x20;
            break;
          }
          uVar14 = uVar14 + 1;
        }
        uVar16 = *(uint *)(iVar8 + (uVar14 >> 3));
        uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar14 & 7)) >> iVar12;
        if (*(int *)(param_1 + 0x2dc) < (int)uVar16 || uVar16 == 0) {
          uVar16 = 0xffffffff;
        }
        else if (*(int *)(param_1 + 0x1710) <= (int)((uVar14 - iVar12) + 0x25)) {
          uVar16 = 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x1704) = local_3c;
        *(undefined4 *)(param_1 + 0x1708) = uStack_38;
        *(undefined4 *)(param_1 + 0x170c) = uStack_34;
        *(undefined4 *)(param_1 + 0x1710) = uStack_30;
        *(undefined4 *)(param_1 + 0x1714) = local_2c;
        iVar8 = FUN_002672c8(param_1);
        if (iVar6 < iVar8) {
          return 0;
        }
      }
      else {
        if ((0x7f >> (~uVar14 & 7) | uVar16 >> 8) != 0x7f) {
          return 0;
        }
        uVar16 = *(uint *)(param_1 + 0x2dc);
        if (uVar16 == 0) {
          return 0;
        }
      }
      iVar8 = *(int *)(param_1 + 0x10ac);
      iVar12 = *(int *)(param_1 + 0x10b0);
      iVar6 = *(int *)(param_1 + 0x2c4);
      iVar11 = iVar6 * iVar12 + iVar8;
      if (((int)uVar16 <= iVar11) && (*(int *)(*(int *)(param_1 + 0x254) + 0x2b8) << 0xd < 0)) {
        return 0xffffffff;
      }
      if ((iVar11 + 1 < (int)uVar16) && (*(int *)(param_1 + 0x7a8) == 3)) {
        iVar11 = iVar8 + 1;
        if (iVar6 == iVar11) {
          iVar11 = iVar8 + 2;
          iVar8 = 2;
        }
        else {
          iVar8 = 1;
        }
        iVar15 = iVar12;
        if ((iVar6 <= iVar11) && (iVar15 = *(int *)(param_1 + 0x2c8) + -1, iVar12 < iVar15)) {
          iVar15 = iVar12 + 1;
        }
        FUN_002c23b4(*(int *)(param_1 + 0x71c) + 4,iVar15,0);
        if (*(char *)(*(int *)(param_1 + 0x4c4) + iVar8 + iVar7) != '\0') {
          return 0;
        }
      }
      return 0xfffffffe;
    }
  }
  return 0;
}
