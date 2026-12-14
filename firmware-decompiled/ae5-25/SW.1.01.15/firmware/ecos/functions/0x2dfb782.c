// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d8b4a6，使用字符串 "Nandub"，并访问全局量 LAB_ram_02dfb7ac，根据条件分支处理。
// 名称：FUN_ram_02dfb782
// 地址：0x2dfb782
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb782(int param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  int extraout_a1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined4 local_64;

  puVar14 = *(undefined4 **)(param_1 + 0xfc);
LAB_ram_02dfb7ac:
  do {
    while( true ) {
      if (param_4 < 4) {
        return 0;
      }
      if ((*(int *)(param_1 + 0x114) < 1) &&
         ((*(int *)(param_1 + 0x114) != 0 || (*(uint *)(param_1 + 0x110) < 0x40)))) {
        uVar7 = *(int *)(param_1 + 0x108) + *(uint *)(param_1 + 0x118);
        pcVar5 = (code *)puVar14[1];
        iVar13 = *(int *)(param_1 + 0x11c);
        (*pcVar5)(param_3,pcVar5,uVar7 & 0xfffffe00,
                  (uint)(uVar7 < *(uint *)(param_1 + 0x118)) + *(int *)(param_1 + 0x10c),0);
        if (extraout_a1 < 0) {
          return 1;
        }
        pcVar5 = (code *)*puVar14;
        uVar7 = (*pcVar5)(param_3,iVar13,0x8000,pcVar5);
        *(uint *)(param_1 + 0x110) = uVar7;
        *(int *)(param_1 + 0x114) = (int)uVar7 >> 0x1f;
        if ((int)uVar7 < 0) {
          return 1;
        }
        if (uVar7 == 0) {
          return 1;
        }
        uVar8 = *(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x118) & 0x1ff;
        uVar6 = uVar7 - uVar8;
        param_2 = (uint *)(iVar13 + uVar8);
        *(uint *)(param_1 + 0x110) = uVar6;
        *(uint *)(param_1 + 0x114) = -(uint)(uVar7 < uVar6);
      }
      uVar7 = *param_2;
      if (uVar7 != 0x66727473) break;
      if (*(int *)(param_1 + 0x878) != 1) {
        return 0;
      }
      uVar7 = param_2[1];
      uVar6 = param_2[3];
      uVar8 = param_2[4];
      uVar15 = param_2[5];
      uVar16 = param_2[6];
      uVar18 = param_2[7];
      uVar19 = param_2[8];
      uVar20 = param_2[9];
      uVar21 = param_2[10];
      uVar22 = param_2[0xb];
      *(uint *)(param_1 + 0x610) = param_2[2];
      *(uint *)(param_1 + 0x614) = uVar6;
      *(uint *)(param_1 + 0x618) = uVar8;
      *(uint *)(param_1 + 0x61c) = uVar15;
      *(uint *)(param_1 + 0x620) = uVar16;
      *(uint *)(param_1 + 0x624) = uVar18;
      *(uint *)(param_1 + 0x628) = uVar19;
      *(uint *)(param_1 + 0x62c) = uVar20;
      *(uint *)(param_1 + 0x630) = uVar21;
      *(uint *)(param_1 + 0x634) = uVar22;
      *(undefined4 *)(param_1 + 0x8a0) = *(undefined4 *)(param_1 + 0x614);
      *(undefined4 *)(param_1 + 0x8a4) = *(undefined4 *)(param_1 + 0x618);
      iVar13 = *(int *)(param_1 + 100);
      if (iVar13 != 0) {
        if (*(int *)(param_1 + 0x620) == 0x41535844) {
          *(undefined4 *)(param_1 + (iVar13 + 0x21f) * 4) = 1;
        }
        else if (*(int *)(param_1 + 0x620) == 0x42535844) {
          *(undefined4 *)(param_1 + (iVar13 + 0x21f) * 4) = 0;
        }
        else {
          *(int *)(param_1 + 100) = iVar13 + -1;
        }
      }
      uVar7 = uVar7 + 8;
      *(undefined4 *)(param_1 + 0x878) = 0;
      param_2 = (uint *)((int)param_2 + uVar7);
      uVar6 = *(uint *)(param_1 + 0x110);
      iVar13 = *(int *)(param_1 + 0x114);
LAB_ram_02dfbd96:
      param_4 = param_4 - uVar7;
      if ((iVar13 < 0) || ((iVar13 == 0 && (uVar6 < uVar7)))) {
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      else {
        *(uint *)(param_1 + 0x110) = uVar6 - uVar7;
        *(uint *)(param_1 + 0x114) = iVar13 - (uint)(uVar6 < uVar6 - uVar7);
      }
    }
    if (uVar7 < 0x66727474) {
      if (uVar7 != 0x5453494c) {
        if (uVar7 == 0x554e4d44) {
          *(undefined4 *)(param_1 + 0xa9c) = 1;
          return 0;
        }
        if (uVar7 != 0x4f464e49) {
          return 0;
        }
        if (param_2[1] != 0x54465349) {
          return 0;
        }
        param_2 = param_2 + 3;
        iVar13 = FUN_ram_02e6c046(param_2,"Nandub",6);
        if (iVar13 == 0) {
          *(undefined4 *)(param_1 + 400) = 1;
        }
        iVar13 = FUN_ram_02e6c046(param_2,"VirtualDub",10);
        if ((iVar13 == 0) || (iVar13 = FUN_ram_02e6c046(param_2,"Nandub",6), iVar13 == 0)) {
          *(undefined4 *)(param_1 + 0x8e4) = 1;
          return 0;
        }
        return 0;
      }
      uVar7 = param_2[1];
      uVar8 = *(uint *)(param_1 + 0x110);
      uVar6 = uVar8 - 8;
      *(uint *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1 + (uint)(uVar6 < uVar8);
      uVar7 = uVar7 + 1 & 0xfffffffe;
      *(uint *)(param_1 + 0x110) = uVar6;
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 8;
      iVar13 = FUN_ram_02dfb782(param_1,param_2 + 2,param_3,uVar7);
      if (iVar13 == 1) {
        return 1;
      }
      param_4 = param_4 + (-8 - uVar7);
      iVar13 = *(int *)(param_1 + 0x114);
      param_2 = (uint *)((int)(param_2 + 2) + uVar7);
      uVar6 = *(uint *)(param_1 + 0x110);
      if ((iVar13 < 0) || ((iVar13 == 0 && (uVar6 < uVar7)))) {
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      else {
        *(uint *)(param_1 + 0x110) = uVar6 - uVar7;
        *(uint *)(param_1 + 0x114) = iVar13 - (uint)(uVar6 < uVar6 - uVar7);
      }
      *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + uVar7;
      goto LAB_ram_02dfb7ac;
    }
    if (uVar7 != 0x6c726468) {
      if (uVar7 < 0x6c726469) {
        if (uVar7 != 0x69766f6d) {
          return 0;
        }
        uVar7 = *(uint *)(param_1 + 8);
        if ((*(int *)(param_1 + 0xc) == 0) && (uVar7 <= param_4)) {
          *(undefined4 *)(param_1 + 0x6ec) = 1;
        }
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 2;
        *(undefined1 *)(param_1 + 0xaa0) = 1;
        if (*(int *)(param_1 + 0xa60) == 0) {
          uVar6 = *(uint *)(param_1 + 0x108) + 4;
          uVar8 = *(int *)(param_1 + 0x118) + uVar6;
          *(uint *)(param_1 + 0x1c) =
               *(int *)(param_1 + 0x10c) + (uint)(uVar6 < *(uint *)(param_1 + 0x108)) +
               (uint)(uVar8 < uVar6);
          *(uint *)(param_1 + 0x18) = uVar8;
          uVar6 = param_4 - 4;
          if ((*(int *)(param_1 + 0xc) == 0) && (uVar7 < uVar6)) {
            uVar6 = uVar7;
          }
          *(uint *)(param_1 + 0x20) = uVar6;
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        puVar3 = (uint *)FUN_ram_02d1b476(0x18);
        if (puVar3 == (uint *)0x0) {
          FUN_ram_02e6869e("Allocate avi movi segment fail\n\n");
          return 1;
        }
        iVar13 = *(int *)(param_1 + 0xa60);
        if (*(int *)(param_1 + 0xa60) == 0) {
          *(uint **)(param_1 + 0xa60) = puVar3;
        }
        else {
          while (*(int *)(iVar13 + 0x10) != 0) {
            iVar13 = *(int *)(iVar13 + 0x10);
          }
          *(uint **)(iVar13 + 0x10) = puVar3;
        }
        uVar7 = *(uint *)(param_1 + 0x108);
        iVar13 = *(int *)(param_1 + 0x10c);
        uVar6 = uVar7 + 4;
        uVar8 = *(int *)(param_1 + 0x118) + uVar6;
        *puVar3 = uVar8;
        puVar3[1] = (uint)(uVar8 < uVar6) + (uint)(uVar6 < uVar7) + iVar13;
        puVar3[2] = uVar7 + param_4;
        puVar3[3] = iVar13 + (uint)(uVar7 + param_4 < param_4);
        puVar3[4] = 0;
        return 0;
      }
      if (uVar7 != 0x6c727473) {
        if (uVar7 != 0x6e727473) {
          return 0;
        }
        if (param_2[1] < 9) {
          return 0;
        }
        puVar3 = param_2 + 2;
        do {
          puVar12 = (uint *)((int)puVar3 + 1);
          if ((byte)*puVar3 - 0x61 < 0x1a) {
            *(byte *)puVar3 = (byte)*puVar3 - 0x20;
          }
          puVar3 = puVar12;
        } while (puVar12 != param_2 + 4);
        return 0;
      }
      uVar7 = param_2[2];
      iVar13 = FUN_ram_02d8b4a6(0x68727473,param_2 + 1);
      if (iVar13 == 0) {
        for (uVar6 = 4; uVar6 != param_4; uVar6 = uVar6 + 1) {
          iVar13 = FUN_ram_02d8b4a6(0x68727473,(int)param_2 + uVar6);
          if (iVar13 != 0) {
            param_2 = (uint *)((int)param_2 + (uVar6 - 4));
            if (param_4 < uVar6) {
              return 1;
            }
            break;
          }
        }
      }
      uVar18 = param_2[4];
      uVar23 = param_2[6];
      uVar25 = param_2[7];
      uVar28 = param_2[10];
      uVar29 = param_2[0xb];
      uVar30 = param_2[0xc];
      uVar15 = param_2[0xd];
      uVar19 = param_2[0xe];
      uVar21 = param_2[0xf];
      uVar24 = param_2[0x10];
      uVar26 = param_2[0x11];
      uVar27 = param_2[0x12];
      uVar22 = param_2[5];
      uVar6 = param_2[6];
      uVar8 = (uint)(ushort)uVar6;
      uVar20 = param_2[8];
      uVar16 = param_2[9];
      uVar2 = (undefined1)*(undefined4 *)(param_1 + 0x674);
      if (param_2[3] == 0x73646976) {
        *(undefined4 *)(param_1 + 0x878) = 0;
        if (uVar22 == 1) {
LAB_ram_02dfbc42:
          uVar6 = *(uint *)(param_1 + 100);
          if (uVar6 < 8) {
            *(undefined4 *)(param_1 + (uVar6 + 0x220) * 4) = 0;
            *(undefined4 *)(param_1 + 0x878) = 1;
            if (*(uint *)(param_1 + 0x86c) < uVar8) {
              *(uint *)(param_1 + 0x86c) = uVar8;
              *(uint *)(param_1 + 0x70) = uVar6;
              *(uint *)(param_1 + 0x870) = uVar6;
            }
            iVar13 = param_1 + uVar6 * 0xc;
            *(undefined1 *)(iVar13 + 0x808) = uVar2;
            *(int *)(iVar13 + 0x80c) = *(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x118) + -4;
            *(uint *)(param_1 + 100) = uVar6 + 1;
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 4;
          }
        }
        else if (*(int *)(param_1 + 0x60) == 0) {
          if (*(uint *)(param_1 + 0x678) < uVar8) {
            *(uint *)(param_1 + 0x678) = uVar8;
            *(undefined4 *)(param_1 + 0x6c) = 0;
            *(undefined4 *)(param_1 + 0x67c) = 0;
          }
          *(undefined1 *)(param_1 + 0x184) = uVar2;
          *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x118) + -4;
          *(undefined4 *)(param_1 + 0x60) = 1;
          *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 2;
        }
        else {
          if ((uVar20 == 0) && (uVar16 == 0)) goto LAB_ram_02dfbc42;
          *(undefined4 *)(param_1 + 0x60) = 1;
        }
      }
      else if (param_2[3] == 0x73647561) {
        uVar9 = *(uint *)(param_1 + 0x5c);
        if (uVar9 < 8) {
          if (*(uint *)(param_1 + 0x684) < uVar8) {
            *(uint *)(param_1 + 0x684) = uVar8;
            *(uint *)(param_1 + 0x68) = uVar9;
            *(uint *)(param_1 + 0x688) = uVar9;
          }
          iVar13 = param_1 + uVar9 * 0xc;
          *(undefined1 *)(iVar13 + 0x124) = uVar2;
          local_64 = CONCAT22((short)(uVar23 >> 0x10),(ushort)uVar6);
          *(int *)(iVar13 + 0x128) = *(int *)(param_1 + 0x108) + *(int *)(param_1 + 0x118) + -4;
          *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
          iVar13 = param_1 + uVar9 * 0x40;
          *(undefined4 *)(iVar13 + 0x250) = 0x73647561;
          *(uint *)(iVar13 + 0x254) = uVar18;
          *(uint *)(iVar13 + 600) = uVar22;
          *(undefined4 *)(iVar13 + 0x25c) = local_64;
          *(uint *)(iVar13 + 0x260) = uVar25;
          *(uint *)(iVar13 + 0x264) = uVar20;
          *(uint *)(iVar13 + 0x268) = uVar16;
          *(uint *)(iVar13 + 0x26c) = uVar28;
          *(uint *)(iVar13 + 0x270) = uVar29;
          *(uint *)(iVar13 + 0x274) = uVar30;
          *(uint *)(iVar13 + 0x278) = uVar15;
          *(uint *)(iVar13 + 0x27c) = uVar19;
          *(uint *)(iVar13 + 0x280) = uVar21;
          *(uint *)(iVar13 + 0x284) = uVar24;
          *(uint *)(iVar13 + 0x288) = uVar26;
          *(uint *)(iVar13 + 0x28c) = uVar27;
          iVar13 = param_1 + uVar9 * 0x30;
          uVar6 = param_2[0x14];
          uVar8 = param_2[0x15];
          uVar15 = param_2[0x16];
          uVar16 = param_2[0x17];
          uVar18 = param_2[0x18];
          uVar19 = param_2[0x19];
          uVar20 = param_2[0x1a];
          uVar21 = param_2[0x1b];
          uVar22 = param_2[0x1c];
          *(uint *)(iVar13 + 0x450) = param_2[0x13];
          *(uint *)(iVar13 + 0x454) = uVar6;
          *(uint *)(iVar13 + 0x458) = uVar8;
          *(uint *)(iVar13 + 0x45c) = uVar15;
          *(uint *)(iVar13 + 0x460) = uVar16;
          *(uint *)(iVar13 + 0x464) = uVar18;
          *(uint *)(iVar13 + 0x468) = uVar19;
          *(uint *)(iVar13 + 0x46c) = uVar20;
          *(uint *)(iVar13 + 0x470) = uVar21;
          *(uint *)(iVar13 + 0x474) = uVar22;
          uVar6 = param_2[0x1e];
          *(uint *)(iVar13 + 0x478) = param_2[0x1d];
          *(uint *)(iVar13 + 0x47c) = uVar6;
          iVar11 = *(int *)(param_1 + 0x5c);
          iVar13 = param_1 + iVar11 * 0x30;
          uVar6 = (uint)*(ushort *)(iVar13 + 0x45c);
          iVar10 = iVar11 * 0x40;
          if ((uVar6 == 0x480) ||
             (((*(short *)(iVar13 + 0x450) == 0x55 && (*(int *)(iVar13 + 0x454) - 16000U < 0x1f41))
              && (uVar6 == 0x240)))) {
            if (*(int *)(param_1 + iVar10 + 0x268) == *(int *)(param_1 + iVar11 * 0x30 + 0x454)) {
              iVar13 = 0x50;
            }
            else {
              iVar13 = 0x28;
            }
          }
          else {
            iVar13 = 0;
            if (uVar6 == 1) {
              iVar13 = -0x14;
            }
          }
          uVar8 = *(uint *)(param_1 + iVar10 + 0x27c);
          if (uVar8 == 0) {
            iVar13 = iVar13 + 0x50;
          }
          else if (uVar8 == uVar6) {
            iVar13 = iVar13 + -0x28;
          }
          else {
            iVar13 = iVar13 + -0x14;
          }
          iVar17 = *(int *)(param_1 + iVar10 + 0x268);
          if (iVar17 == *(int *)(param_1 + iVar11 * 0x30 + 0x454)) {
            if (uVar6 < 2) {
              iVar13 = iVar13 + 0x28;
            }
            else if (*(uint *)(param_1 + iVar10 + 0x264) % uVar6 == 0) {
              iVar13 = iVar13 + 0x50;
            }
            else {
              iVar13 = iVar13 + 0x3c;
            }
          }
          if (*(uint *)(param_1 + iVar11 * 0x30 + 0x458) ==
              (iVar17 * uVar8) / *(uint *)(iVar10 + param_1 + 0x264)) {
            iVar13 = iVar13 + -0x14;
          }
          sVar1 = *(short *)(param_1 + iVar11 * 0x30 + 0x450);
          if ((sVar1 == 0x161) || ((sVar1 != 1 && (99 < iVar13)))) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          *(undefined4 *)(param_1 + (iVar11 + 0x1a4) * 4) = uVar4;
          *(int *)(param_1 + 0x5c) = iVar11 + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x5c) = 8;
        }
      }
      *(int *)(param_1 + 0x674) = *(int *)(param_1 + 0x674) + 1;
      if (*(int *)(param_1 + 0x878) != 1) {
        return 0;
      }
      uVar7 = (uVar7 + 1 & 0xfffffffe) + 0xc;
      param_2 = (uint *)((int)param_2 + uVar7);
      uVar6 = *(uint *)(param_1 + 0x110);
      iVar13 = *(int *)(param_1 + 0x114);
      goto LAB_ram_02dfbd96;
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
    iVar13 = FUN_ram_02d8b4a6(0x68697661,param_2 + 1);
    if (iVar13 == 0) {
      return 1;
    }
    uVar7 = param_2[2];
    uVar6 = param_2[4];
    uVar8 = param_2[5];
    uVar15 = param_2[6];
    uVar16 = param_2[7];
    uVar18 = param_2[8];
    uVar19 = param_2[9];
    uVar20 = param_2[10];
    uVar21 = param_2[0xb];
    uVar22 = param_2[0xc];
    *(uint *)(param_1 + 0x210) = param_2[3];
    *(uint *)(param_1 + 0x214) = uVar6;
    *(uint *)(param_1 + 0x218) = uVar8;
    *(uint *)(param_1 + 0x21c) = uVar15;
    *(uint *)(param_1 + 0x220) = uVar16;
    *(uint *)(param_1 + 0x224) = uVar18;
    *(uint *)(param_1 + 0x228) = uVar19;
    *(uint *)(param_1 + 0x22c) = uVar20;
    *(uint *)(param_1 + 0x230) = uVar21;
    *(uint *)(param_1 + 0x234) = uVar22;
    uVar6 = param_2[0xe];
    uVar8 = param_2[0xf];
    uVar15 = param_2[0x10];
    *(uint *)(param_1 + 0x238) = param_2[0xd];
    *(uint *)(param_1 + 0x23c) = uVar6;
    *(uint *)(param_1 + 0x240) = uVar8;
    *(uint *)(param_1 + 0x244) = uVar15;
    uVar7 = (uVar7 + 1 & 0xfffffffe) + 0xc;
    uVar6 = *(uint *)(param_1 + 0x110);
    iVar13 = *(int *)(param_1 + 0x114);
    param_2 = (uint *)((int)param_2 + uVar7);
    param_4 = param_4 - uVar7;
    if ((iVar13 < 0) || ((iVar13 == 0 && (uVar6 < uVar7)))) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    else {
      *(uint *)(param_1 + 0x110) = uVar6 - uVar7;
      *(uint *)(param_1 + 0x114) = iVar13 - (uint)(uVar6 < uVar6 - uVar7);
    }
    *(uint *)(param_1 + 0x118) = uVar7 + *(int *)(param_1 + 0x118);
  } while( true );
}
