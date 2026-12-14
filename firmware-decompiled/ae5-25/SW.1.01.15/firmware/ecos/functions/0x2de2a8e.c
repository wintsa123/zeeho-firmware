// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de0d7e、FUN_ram_02e6c046、FUN_ram_02d114ec、FUN_ram_02d10ba6、FUN_ram_02de15ea，使用字符串 "genie_id3 asf song2: "，并访问全局量 DAT_ram_02ea6880，根据条件分支处理。
// 名称：FUN_ram_02de2a8e
// 地址：0x2de2a8e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de2a8e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int extraout_a1;
  code *pcVar10;
  bool bVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  int unaff_gp;
  undefined8 uVar29;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  FUN_ram_02de0d7e(param_1,0);
  iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                    (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
  if (iVar5 < 0) {
    return 0xffffffd6;
  }
  iVar5 = FUN_ram_02e6c046(param_4,&DAT_ram_02ea6880,0x10);
  if (iVar5 == 0) {
    uVar18 = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_4 + 0x10);
    *(undefined4 *)(param_1 + 0x114) = uVar18;
    puVar12 = (undefined4 *)(param_4 + 0x1e);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_4 + 0x18);
    uVar16 = *(uint *)(param_1 + 0xc);
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
    uVar9 = *(uint *)(param_1 + 8);
    uVar13 = 0;
    uVar8 = 0x1e;
LAB_ram_02de2b20:
    iVar5 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar5 != 0) goto LAB_ram_02de2b2c;
    local_50 = *puVar12;
    uStack_4c = puVar12[1];
    uStack_48 = puVar12[2];
    uStack_44 = puVar12[3];
    uVar17 = puVar12[4];
    uVar19 = puVar12[5];
    if (uVar17 == 0 && uVar19 == 0) goto LAB_ram_02de2b2c;
    iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6870,0x10);
    if (iVar5 == 0) {
      uVar18 = puVar12[0xf];
      *(undefined4 *)(param_1 + 0x120) = puVar12[0xe];
      *(undefined4 *)(param_1 + 0x124) = uVar18;
      uVar18 = puVar12[0x11];
      *(undefined4 *)(param_1 + 0x128) = puVar12[0x10];
      *(undefined4 *)(param_1 + 300) = uVar18;
      iVar5 = puVar12[0x12];
      iVar20 = puVar12[0x13];
      uVar18 = puVar12[0x15];
      *(undefined4 *)(param_1 + 0x138) = puVar12[0x14];
      *(undefined4 *)(param_1 + 0x13c) = uVar18;
      *(undefined4 *)(param_1 + 0x140) = puVar12[0x16];
      *(undefined4 *)(param_1 + 0x144) = puVar12[0x17];
      *(undefined4 *)(param_1 + 0x144) = puVar12[0x18];
      *(undefined4 *)(param_1 + 0x148) = puVar12[0x19];
      if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
        lVar1 = (ulonglong)*(uint *)(param_1 + 0x138) * 10000;
        uVar6 = *(uint *)(param_1 + 0x128) - (int)lVar1;
        uVar18 = FUN_ram_02d114ec(uVar6,(*(int *)(param_1 + 300) -
                                        ((int)((ulonglong)lVar1 >> 0x20) +
                                        *(int *)(param_1 + 0x13c) * 10000)) -
                                        (uint)(*(uint *)(param_1 + 0x128) < uVar6),10000,0);
        *(undefined4 *)(param_1 + 0xab4) = uVar18;
        if ((0 < iVar20) || ((iVar20 == 0 && (iVar5 != 0)))) {
          *(int *)(param_1 + 0x130) = iVar5;
          *(int *)(param_1 + 0x134) = iVar20;
        }
      }
      uVar6 = *(uint *)(param_1 + 0x48) | 2;
      goto LAB_ram_02de2d9c;
    }
    iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6860,0x10);
    if (iVar5 == 0) {
      local_40 = puVar12[6];
      uStack_3c = puVar12[7];
      uStack_38 = puVar12[8];
      uStack_34 = puVar12[9];
      uVar3 = *(ushort *)(puVar12 + 0x12);
      uVar18 = puVar12[0x10];
      iVar5 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6770,0x10);
      if (iVar5 == 0) {
        iVar20 = *(int *)(param_1 + 0x5c);
        iVar5 = param_1 + iVar20 * 0x18;
        *(uint *)(iVar5 + 0x168) = uVar8;
        *(uint *)(iVar5 + 0x160) = uVar3 & 0x7f;
        *(uint *)(iVar5 + 0x16c) = uVar13;
        FUN_ram_02d10ba6(param_1 + iVar20 * 0x30 + 0x220,(int)puVar12 + 0x4e,uVar18);
        *(undefined4 *)(param_1 + 0x68) = 0;
        puVar7 = (uint *)(param_1 + 0x160);
        iVar5 = 0;
        while (iVar5 != *(int *)(param_1 + 0x5c)) {
          iVar20 = iVar5;
          if (puVar7[6] <= *puVar7) {
            iVar20 = iVar5 + 1;
          }
          *(int *)(param_1 + 0x68) = iVar20;
          puVar7 = puVar7 + 6;
          iVar5 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x5c) = iVar5 + 1;
        uVar6 = *(uint *)(param_1 + 0x4c) | 0x11;
LAB_ram_02de2d90:
        *(uint *)(param_1 + 0x4c) = uVar6;
      }
      else {
        iVar5 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6760,0x10);
        if (iVar5 == 0) {
          iVar20 = *(int *)(param_1 + 0x60);
          iVar5 = param_1 + iVar20 * 0x18;
          *(uint *)(iVar5 + 0x3b0) = uVar8;
          *(uint *)(iVar5 + 0x3a8) = uVar3 & 0x7f;
          *(uint *)(iVar5 + 0x3b4) = uVar13;
          iVar5 = param_1 + iVar20 * 100;
          uVar18 = *(undefined4 *)((int)puVar12 + 0x5d);
          uVar21 = *(undefined4 *)((int)puVar12 + 0x61);
          uVar22 = *(undefined4 *)((int)puVar12 + 0x65);
          uVar23 = *(undefined4 *)((int)puVar12 + 0x69);
          uVar24 = *(undefined4 *)((int)puVar12 + 0x6d);
          uVar25 = *(undefined4 *)((int)puVar12 + 0x71);
          uVar26 = *(undefined4 *)((int)puVar12 + 0x75);
          uVar27 = *(undefined4 *)((int)puVar12 + 0x79);
          uVar28 = *(undefined4 *)((int)puVar12 + 0x7d);
          *(undefined4 *)(iVar5 + 0x564) = *(undefined4 *)((int)puVar12 + 0x59);
          *(undefined4 *)(iVar5 + 0x568) = uVar18;
          *(undefined4 *)(iVar5 + 0x56c) = uVar21;
          *(undefined4 *)(iVar5 + 0x570) = uVar22;
          *(undefined4 *)(iVar5 + 0x574) = uVar23;
          *(undefined4 *)(iVar5 + 0x578) = uVar24;
          *(undefined4 *)(iVar5 + 0x57c) = uVar25;
          *(undefined4 *)(iVar5 + 0x580) = uVar26;
          *(undefined4 *)(iVar5 + 0x584) = uVar27;
          *(undefined4 *)(iVar5 + 0x588) = uVar28;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          puVar7 = (uint *)(param_1 + 0x3a8);
          iVar5 = 0;
          while (iVar5 != *(int *)(param_1 + 0x60)) {
            iVar20 = iVar5;
            if (puVar7[6] <= *puVar7) {
              iVar20 = iVar5 + 1;
            }
            *(int *)(param_1 + 0x6c) = iVar20;
            puVar7 = puVar7 + 6;
            iVar5 = iVar5 + 1;
          }
          *(int *)(param_1 + 0x60) = iVar5 + 1;
          uVar6 = *(uint *)(param_1 + 0x4c) | 0x22;
          goto LAB_ram_02de2d90;
        }
      }
      uVar6 = *(uint *)(param_1 + 0x48) | 4;
    }
    else {
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67a0,0x10);
      if ((iVar5 == 0) || (iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67b0,0x10), iVar5 == 0))
      goto LAB_ram_02de31e0;
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67c0,0x10);
      if (iVar5 == 0) goto LAB_ram_02de3164;
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6850,0x10);
      if (iVar5 == 0) {
        uVar15 = (uint)*(ushort *)(puVar12 + 6);
        uVar3 = *(ushort *)((int)puVar12 + 0x1a);
        iVar5 = *(int *)(param_1 + 0xabc);
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
        FUN_ram_02de15ea(iVar5 + 0x511,(int)puVar12 + 0x22,uVar15);
        uVar6 = (uint)uVar3;
        FUN_ram_02de15ea(*(int *)(param_1 + 0xabc) + 0x611,uVar15 + 0x22 + (int)puVar12,uVar6);
        FUN_ram_02e6869e("genie_id3 asf song2:\n");
        uVar14 = 0;
        iVar5 = 0;
        if (uVar15 < 0xff) {
          for (; uVar14 < uVar15; uVar14 = uVar14 + 1) {
            FUN_ram_02e6869e(&DAT_ram_02e9b590,
                             (int)*(char *)(*(int *)(param_1 + 0xabc) + uVar14 + 0x511));
          }
        }
        else {
          do {
            iVar20 = *(int *)(param_1 + 0xabc) + iVar5;
            iVar5 = iVar5 + 1;
            FUN_ram_02e6869e(&DAT_ram_02e9b590,(int)*(char *)(iVar20 + 0x511));
          } while (iVar5 != 0xff);
        }
        uVar14 = 0;
        if (uVar6 < 0xff) {
          for (; uVar14 < uVar6; uVar14 = uVar14 + 1) {
            FUN_ram_02e6869e(&DAT_ram_02e9b590,
                             (int)*(char *)(*(int *)(param_1 + 0xabc) + uVar14 + 0x611));
          }
        }
        else {
          do {
            iVar5 = *(int *)(param_1 + 0xabc) + uVar14;
            uVar14 = uVar14 + 1;
            FUN_ram_02e6869e(&DAT_ram_02e9b590,(int)*(char *)(iVar5 + 0x611));
          } while (uVar14 != 0xff);
        }
        FUN_ram_02e6869e("\n");
        goto LAB_ram_02de3164;
      }
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6800,0x10);
      if ((((iVar5 == 0) || (iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6840,0x10), iVar5 == 0)
           ) || (iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67d0,0x10), iVar5 == 0)) ||
         (((iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67f0,0x10), iVar5 == 0 ||
           (iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6830,0x10), iVar5 == 0)) ||
          (iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea67e0,0x10), iVar5 == 0))))
      goto LAB_ram_02de3164;
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6790,0x10);
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x470) = uVar8 + 0x1a;
        *(uint *)(param_1 + 0x474) = (uVar8 + 0x1a < uVar8) + uVar13;
        *(uint *)(param_1 + 0x478) = uVar17 - 0x1a;
        if (uVar19 != 0) goto LAB_ram_02de31e0;
        *(uint *)(*(int *)(param_1 + 0xabc) + 8) = *(uint *)(*(int *)(param_1 + 0xabc) + 8) | 2;
        uVar6 = *(uint *)(param_1 + 0x48) | 0x80;
      }
      else {
        iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6810,0x10);
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x480) = uVar8 + 0x2e;
          *(uint *)(param_1 + 0x484) = (uVar8 + 0x2e < uVar8) + uVar13;
          *(uint *)(param_1 + 0x488) = uVar17 - 0x2e;
          if (uVar19 != 0) goto LAB_ram_02de31e0;
          uVar6 = *(uint *)(param_1 + 0x48) | 8;
        }
        else {
          iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6820,0x10);
          if (iVar5 == 0) {
            uVar18 = puVar12[0xb];
            *(undefined4 *)(param_1 + 0x4a0) = puVar12[10];
            *(undefined4 *)(param_1 + 0x4a4) = uVar18;
            if (*(char *)((int)puVar12 + 0x32) == -0x7e) {
              *(undefined4 *)(param_1 + 0xac8) = *(undefined4 *)((int)puVar12 + 0x32);
              *(undefined1 *)(param_1 + 0xacc) = *(undefined1 *)((int)puVar12 + 0x36);
              uVar4 = *(undefined1 *)((int)puVar12 + 0x36);
            }
            else {
              uVar4 = *(undefined1 *)((int)puVar12 + 0x33);
            }
            uVar14 = *(uint *)(param_1 + 0x48);
            uVar6 = uVar8 + 0x32;
            *(uint *)(param_1 + 0x48) = uVar14 | 0x10;
            *(undefined1 *)(param_1 + 0x4a8) = uVar4;
            iVar5 = (uVar6 < uVar8) + uVar13;
            *(uint *)(param_1 + 0x4f8) = uVar6;
            *(int *)(param_1 + 0x4fc) = iVar5;
            *(uint *)(param_1 + 0x18) = uVar6;
            *(int *)(param_1 + 0x1c) = iVar5;
            if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
              uVar14 = uVar17 - 0x32;
              uVar6 = uVar6 + uVar14;
              uVar15 = (uint)(uVar6 < uVar14) + iVar5 + (uint)(uVar14 < uVar17) + (uVar19 - 1);
              uVar14 = *(uint *)(param_1 + 0xc);
              *(uint *)(param_1 + 0x20) = uVar6;
              *(uint *)(param_1 + 0x24) = uVar15;
              if ((uVar14 < uVar15) || ((uVar15 == uVar14 && (*(uint *)(param_1 + 8) < uVar6)))) {
                *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 8);
                *(uint *)(param_1 + 0x24) = uVar14;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 8);
              *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0xc);
              if ((uVar14 & 0x1f | 0x10) == 0x1f) goto LAB_ram_02de2b2c;
            }
            if (*(char *)(param_1 + 0xc9) != '\0') goto LAB_ram_02de3164;
            goto LAB_ram_02de2b2c;
          }
          iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea66d0,0x10);
          if (iVar5 != 0) {
            iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6780,0x10);
            if (iVar5 == 0) {
              *(uint *)(param_1 + 0x4c0) = uVar8 + 0x28;
              *(uint *)(param_1 + 0x4c4) = (uVar8 + 0x28 < uVar8) + uVar13;
              *(uint *)(param_1 + 0x4c8) = uVar17 - 0x28;
              if (uVar19 == 0) {
                uVar6 = *(uint *)(param_1 + 0x48) | 0x20;
                goto LAB_ram_02de2d9c;
              }
              goto LAB_ram_02de31e0;
            }
            if (uVar19 == 0) goto LAB_ram_02de3164;
            uVar13 = (*(uint *)(param_1 + 0x48) ^ 0x10) >> 4 & 1;
            goto LAB_ram_02de31e2;
          }
          *(uint *)(param_1 + 0x4b0) = uVar8 + 0x18;
          *(uint *)(param_1 + 0x4b4) = (uVar8 + 0x18 < uVar8) + uVar13;
          *(uint *)(param_1 + 0x4b8) = uVar17 - 0x18;
          if (uVar19 != 0) goto LAB_ram_02de31e0;
          uVar6 = *(uint *)(param_1 + 0x48) | 0x40;
        }
      }
    }
LAB_ram_02de2d9c:
    *(uint *)(param_1 + 0x48) = uVar6;
LAB_ram_02de3164:
    if ((~uVar13 <= uVar19) && ((~uVar13 != uVar19 || (~uVar8 <= uVar17)))) goto LAB_ram_02de31e0;
    uVar17 = uVar17 + uVar8;
    uVar13 = (uint)(uVar17 < uVar8) + uVar19 + uVar13;
    uVar8 = (uVar17 + 0x17 < uVar17) + uVar13;
    if ((uVar16 <= uVar8) && ((uVar16 != uVar8 || (uVar9 <= uVar17 + 0x17)))) goto LAB_ram_02de2b2c;
    uVar8 = uVar17 - (uVar17 & 0x1f);
    pcVar10 = *(code **)(*(int *)(unaff_gp + -0x1def4) + 4);
    (*pcVar10)(param_3,uVar17,uVar8,uVar13 - (uVar17 < uVar8),0,pcVar10);
    if (extraout_a1 < 0) {
      return 0xffffffca;
    }
    iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                      (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
    if (iVar5 < 0) {
      return 0xffffffd6;
    }
    puVar12 = (undefined4 *)((uVar17 & 0x1f) + param_4);
    uVar8 = uVar17;
    goto LAB_ram_02de2b20;
  }
LAB_ram_02de31e0:
  uVar13 = 1;
LAB_ram_02de31e2:
  FUN_ram_02de0d7e(param_1,10);
  if (uVar13 != 0) {
    return 0xfffffff3;
  }
  if (((*(uint *)(param_1 + 0x48) >> 3 & 1) != 0) &&
     (uVar13 = FUN_ram_02de10e0(param_1,param_2,param_3,param_4), uVar13 != 0)) {
    return uVar13;
  }
  uVar13 = *(uint *)(param_1 + 0x48);
  if ((uVar13 & 0x1f) != 0x1f) {
    return 0xfffffff3;
  }
  if (((*(uint *)(param_1 + 0x140) & 1) == 0) &&
     (*(int *)(param_1 + 0x4a0) != 0 || *(int *)(param_1 + 0x4a4) != 0)) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x138) * 10000;
    uVar8 = *(uint *)(param_1 + 0x128) - (int)lVar1;
    uVar18 = FUN_ram_02d114ec(uVar8,(*(int *)(param_1 + 300) -
                                    ((int)((ulonglong)lVar1 >> 0x20) +
                                    *(int *)(param_1 + 0x13c) * 10000)) -
                                    (uint)(*(uint *)(param_1 + 0x128) < uVar8));
    *(undefined4 *)(param_1 + 0xa94) = uVar18;
  }
  if ((*(int *)(param_1 + 0x5c) == 0) && (*(int *)(param_1 + 0x60) == 0)) {
    return 0xfffffff3;
  }
  if (((uVar13 >> 7 & 1) != 0) &&
     (uVar13 = FUN_ram_02de1694(param_1,param_2,param_3,param_4), uVar13 != 0)) {
    return uVar13;
  }
  if (((*(uint *)(param_1 + 0x48) & 0x100) != 0) &&
     (uVar13 = FUN_ram_02de1934(param_1,param_2,param_3,param_4), uVar13 != 0)) {
    return uVar13;
  }
  FUN_ram_02de0d7e(param_1,0x14);
  if (((1 < *(uint *)(param_1 + 0x60)) || (1 < *(uint *)(param_1 + 0x5c))) &&
     (uVar13 = FUN_ram_02de288a(param_1,param_2,param_3), uVar13 != 0)) {
    return uVar13;
  }
  bVar11 = false;
  if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) != 0) {
    iVar5 = FUN_ram_02de203a(*(undefined4 *)(param_1 + 0x68),param_1,param_2,param_3,param_4);
    if (iVar5 == 0) {
      bVar11 = true;
    }
    else {
      if (iVar5 == -0xc) {
        return 0xfffffff4;
      }
      if (iVar5 == -0x2a) {
        return 0xffffffd6;
      }
      if (iVar5 == -0x36) {
        return 0xffffffca;
      }
      bVar11 = false;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
    }
  }
  if ((*(uint *)(param_1 + 0x4c) >> 5 & 1) == 0) {
LAB_ram_02de3362:
    if (!bVar11) {
      return 0xfffffff3;
    }
  }
  else {
    iVar5 = FUN_ram_02de215c(*(undefined4 *)(param_1 + 0x6c),param_1,param_2,param_3,param_4);
    if (iVar5 != 0) {
      if (iVar5 == -0xc) {
        return 0xfffffff4;
      }
      if (iVar5 == -0x2a) {
        return 0xffffffd6;
      }
      if (iVar5 == -0x36) {
        return 0xffffffca;
      }
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffdf;
      goto LAB_ram_02de3362;
    }
  }
  if (((**(byte **)(param_1 + 0x80) & 3) != 0) &&
     (bVar2 = **(byte **)(param_1 + 0x80) >> 4, (bVar2 & 1) == 0)) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffff9f;
    return bVar2 & 1;
  }
  FUN_ram_02de0d7e(param_1,0x1e);
  if ((*(uint *)(param_1 + 0x48) >> 5 & 1) != 0) {
    iVar5 = FUN_ram_02de1a4e(param_1,param_2,param_3);
    if (iVar5 == 0) {
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x138) * 10000;
      uVar8 = *(uint *)(param_1 + 0x4ec);
      uVar13 = *(uint *)(param_1 + 0x128) - (int)lVar1;
      uVar29 = FUN_ram_02d114ec(uVar13,(*(int *)(param_1 + 300) -
                                       ((int)((ulonglong)lVar1 >> 0x20) +
                                       *(int *)(param_1 + 0x13c) * 10000)) -
                                       (uint)(*(uint *)(param_1 + 0x128) < uVar13),uVar8,0);
      if ((((int)((ulonglong)uVar29 >> 0x20) != 0) || (100000000 < (uint)uVar29)) || (uVar8 < 3))
      goto LAB_ram_02de33e4;
    }
    else {
      if (iVar5 == -0xc) {
        return 0xfffffff4;
      }
      if (iVar5 == -0x2a) {
        return 0xffffffd6;
      }
      if (iVar5 == -0x36) {
        return 0xffffffca;
      }
LAB_ram_02de33e4:
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffffdf;
    }
    if ((*(uint *)(param_1 + 0x48) >> 5 & 1) == 0) {
      if (*(int *)(param_1 + 0x4f0) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(param_1 + 0x4f0) = 0;
    }
  }
  FUN_ram_02de0d7e(param_1,0x46);
  if ((*(uint *)(param_1 + 0x48) & 0x60) != 0x40) goto LAB_ram_02de34d0;
  iVar5 = FUN_ram_02de1d24(param_1,param_2,param_3);
  if (iVar5 == 0) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x138) * 10000;
    uVar8 = *(uint *)(param_1 + 0x4d8);
    uVar13 = *(uint *)(param_1 + 0x128) - (int)lVar1;
    uVar29 = FUN_ram_02d114ec(uVar13,(*(int *)(param_1 + 300) -
                                     ((int)((ulonglong)lVar1 >> 0x20) +
                                     *(int *)(param_1 + 0x13c) * 10000)) -
                                     (uint)(*(uint *)(param_1 + 0x128) < uVar13),uVar8,0);
    if ((((int)((ulonglong)uVar29 >> 0x20) != 0) || (100000000 < (uint)uVar29)) || (uVar8 < 3))
    goto LAB_ram_02de348e;
  }
  else {
    if (iVar5 == -0xc) {
      return 0xfffffff4;
    }
    if (iVar5 == -0x2a) {
      return 0xffffffd6;
    }
    if (iVar5 == -0x36) {
      return 0xffffffca;
    }
LAB_ram_02de348e:
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xffffffbf;
  }
  if ((*(uint *)(param_1 + 0x48) >> 6 & 1) == 0) {
    if (*(int *)(param_1 + 0x4f0) != 0) {
      FUN_ram_02d1b5be();
    }
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
LAB_ram_02de34d0:
  FUN_ram_02de0d42(param_1);
  FUN_ram_02de0d7e(param_1,99);
  FUN_ram_02de2750(param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
  FUN_ram_02de0d7e(param_1,100);
  return 0;
LAB_ram_02de2b2c:
  uVar13 = 0;
  goto LAB_ram_02de31e2;
}
