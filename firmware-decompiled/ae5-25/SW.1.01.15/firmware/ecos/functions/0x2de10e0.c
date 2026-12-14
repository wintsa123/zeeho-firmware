// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02e6c046、FUN_ram_02d10ba6，使用字符串 "%s(%d) : obj_size == 0 "，并访问全局量 LAB_ram_02de117a，根据条件分支处理。
// 名称：FUN_ram_02de10e0
// 地址：0x2de10e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de10e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int unaff_gp;
  short local_68;
  short local_66;
  ushort local_62;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;

  iVar2 = *(int *)(param_1 + 0x480);
  uVar3 = *(uint *)(param_1 + 0x488);
  uVar14 = 0;
  iVar16 = *(int *)(param_1 + 0x484);
  *(undefined4 *)(unaff_gp + -0x1def4) = param_2;
  uVar15 = 0;
  puVar11 = (undefined4 *)0x0;
  do {
    if (uVar3 <= uVar14) {
      return 0;
    }
    if (0x17 < (int)uVar15) goto LAB_ram_02de117a;
    do {
      uVar15 = uVar14 + iVar2;
      uVar12 = uVar15 & 0x1f;
      iVar4 = (**(code **)(*(int *)(unaff_gp + -0x1def4) + 4))
                        (param_3,uVar15,uVar15 - uVar12,
                         ((uint)(uVar15 < uVar14) + iVar16) - (uint)(uVar15 < uVar15 - uVar12),0);
      if (iVar4 < 0) {
        return 0xffffffca;
      }
      iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def4))
                        (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def4));
      if (iVar4 < 1) {
        return 0xffffffd6;
      }
      uVar15 = iVar4 - uVar12;
      puVar11 = (undefined4 *)(param_4 + uVar12);
LAB_ram_02de117a:
      local_50 = *puVar11;
      uStack_4c = puVar11[1];
      uStack_48 = puVar11[2];
      uStack_44 = puVar11[3];
      uVar12 = puVar11[4];
      iVar4 = puVar11[5];
      if (uVar12 == 0 && iVar4 == 0) {
        FUN_ram_02e6869e("%s(%d) : obj_size == 0\n","_CT_ASF_Parse_Ext_Header",0x13b);
        return 0;
      }
      iVar5 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6750,0x10);
      if (iVar5 != 0) {
        iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6740,0x10);
        if ((((iVar4 != 0) &&
             (iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6730,0x10), iVar4 != 0)) &&
            (iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6720,0x10), iVar4 != 0)) &&
           (iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6710,0x10), iVar4 != 0)) {
          iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea6700,0x10);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0xb28) = 1;
            local_40 = CONCAT22(local_40._2_2_,*(ushort *)(puVar11 + 6));
            if (8 < *(ushort *)(puVar11 + 6)) {
              local_40 = CONCAT22(local_40._2_2_,8);
            }
            puVar8 = (undefined4 *)(param_1 + 0xb08);
            for (iVar4 = 0; iVar4 < (int)(local_40 & 0xffff); iVar4 = iVar4 + 1) {
              *puVar8 = 0xffffffff;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea66f0,0x10);
            if ((iVar4 != 0) &&
               (iVar4 = FUN_ram_02e6c046(&local_50,&DAT_ram_02ea66e0,0x10), iVar4 == 0)) {
              uVar13 = iVar2 + uVar14 + 0x1a;
              *(uint *)(param_1 + 0x494) = (uint)(uVar13 < uVar14 + 0x1a) + iVar16;
              *(uint *)(param_1 + 0x498) = uVar12 - 0x1a;
              *(uint *)(param_1 + 0x490) = uVar13;
              *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x100;
            }
          }
        }
        goto LAB_ram_02de15ac;
      }
      if (iVar4 != 0) {
        return 0xffffffdb;
      }
      if (0x2000 < uVar12) {
        return 0xffffffdb;
      }
    } while ((-1 < (int)uVar15) && (uVar15 < uVar12));
    uVar13 = 0x58;
    if (0xa5 < uVar12) {
      local_68 = *(short *)(puVar11 + 0x15);
      while (local_68 != 0) {
        local_68 = local_68 + -1;
        uVar13 = *(ushort *)((int)puVar11 + uVar13 + 2) + 2 + uVar13 + 2;
        if (uVar12 < uVar13) {
          return 0xffffffdb;
        }
      }
      local_66 = *(short *)((int)puVar11 + 0x56);
      while (local_66 != 0) {
        local_66 = local_66 + -1;
        uVar13 = *(int *)((int)puVar11 + uVar13 + 0x12) + 4 + uVar13 + 0x12;
        if (uVar12 < uVar13) {
          return 0xffffffdb;
        }
      }
    }
    if (uVar13 + 0x4e <= uVar12) {
      puVar17 = (uint *)((int)puVar11 + uVar13);
      local_40 = *puVar17;
      uStack_3c = puVar17[1];
      uStack_38 = puVar17[2];
      uStack_34 = puVar17[3];
      iVar4 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6860,0x10);
      if (iVar4 == 0) {
        uVar6 = iVar2 + uVar14;
        uVar9 = uVar6 + uVar13;
        iVar4 = (uint)(uVar9 < uVar6) + (uint)(uVar6 < uVar14) + iVar16;
        local_40 = puVar17[6];
        uStack_3c = puVar17[7];
        uStack_38 = puVar17[8];
        uStack_34 = puVar17[9];
        local_62 = (ushort)(byte)puVar17[0x12];
        uVar6 = puVar17[0x10];
        iVar5 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6770,0x10);
        if (iVar5 == 0) {
          if ((0x11 < uVar6) && (uVar6 + 0x4e + uVar13 <= uVar12)) {
            FUN_ram_02d10ba6(param_1 + *(int *)(param_1 + 0x5c) * 0x30 + 0x220,(int)puVar17 + 0x4e);
            iVar10 = *(int *)(param_1 + 0x5c);
            iVar5 = param_1 + iVar10 * 0x18;
            *(uint *)(iVar5 + 0x160) = local_62 & 0x7f;
            *(uint *)(iVar5 + 0x168) = uVar9;
            *(int *)(iVar5 + 0x16c) = iVar4;
            *(undefined4 *)(param_1 + 0x68) = 0;
            puVar17 = (uint *)(param_1 + 0x160);
            iVar4 = 0;
            while (iVar4 != iVar10) {
              iVar5 = iVar4;
              if (puVar17[6] <= *puVar17) {
                iVar5 = iVar4 + 1;
              }
              *(int *)(param_1 + 0x68) = iVar5;
              puVar17 = puVar17 + 6;
              iVar4 = iVar4 + 1;
            }
            *(int *)(param_1 + 0x5c) = iVar4 + 1;
            uVar13 = *(uint *)(param_1 + 0x4c) | 0x11;
LAB_ram_02de1438:
            *(uint *)(param_1 + 0x4c) = uVar13;
          }
        }
        else {
          iVar5 = FUN_ram_02e6c046(&local_40,&DAT_ram_02ea6760,0x10);
          if (((iVar5 == 0) && (0x32 < uVar6)) && (uVar13 + 0x81 <= uVar12)) {
            iVar5 = param_1 + *(int *)(param_1 + 0x60) * 100;
            uVar18 = *(undefined4 *)((int)puVar17 + 0x5d);
            uVar19 = *(undefined4 *)((int)puVar17 + 0x61);
            uVar20 = *(undefined4 *)((int)puVar17 + 0x65);
            uVar21 = *(undefined4 *)((int)puVar17 + 0x69);
            uVar22 = *(undefined4 *)((int)puVar17 + 0x6d);
            uVar23 = *(undefined4 *)((int)puVar17 + 0x71);
            uVar24 = *(undefined4 *)((int)puVar17 + 0x75);
            uVar25 = *(undefined4 *)((int)puVar17 + 0x79);
            uVar26 = *(undefined4 *)((int)puVar17 + 0x7d);
            *(undefined4 *)(iVar5 + 0x564) = *(undefined4 *)((int)puVar17 + 0x59);
            *(undefined4 *)(iVar5 + 0x568) = uVar18;
            *(undefined4 *)(iVar5 + 0x56c) = uVar19;
            *(undefined4 *)(iVar5 + 0x570) = uVar20;
            *(undefined4 *)(iVar5 + 0x574) = uVar21;
            *(undefined4 *)(iVar5 + 0x578) = uVar22;
            *(undefined4 *)(iVar5 + 0x57c) = uVar23;
            *(undefined4 *)(iVar5 + 0x580) = uVar24;
            *(undefined4 *)(iVar5 + 0x584) = uVar25;
            *(undefined4 *)(iVar5 + 0x588) = uVar26;
            iVar10 = *(int *)(param_1 + 0x60);
            iVar5 = param_1 + iVar10 * 0x18;
            *(uint *)(iVar5 + 0x3a8) = local_62 & 0x7f;
            *(uint *)(iVar5 + 0x3b0) = uVar9;
            *(int *)(iVar5 + 0x3b4) = iVar4;
            *(undefined4 *)(param_1 + 0x6c) = 0;
            puVar17 = (uint *)(param_1 + 0x3a8);
            iVar4 = 0;
            while (iVar4 != iVar10) {
              iVar5 = iVar4;
              if (puVar17[6] <= *puVar17) {
                iVar5 = iVar4 + 1;
              }
              *(int *)(param_1 + 0x6c) = iVar5;
              puVar17 = puVar17 + 6;
              iVar4 = iVar4 + 1;
            }
            *(int *)(param_1 + 0x60) = iVar4 + 1;
            uVar13 = *(uint *)(param_1 + 0x4c) | 0x22;
            goto LAB_ram_02de1438;
          }
        }
      }
    }
    uVar1 = *(ushort *)(puVar11 + 0x12);
    for (iVar4 = 0; iVar4 != *(int *)(param_1 + 0x60); iVar4 = iVar4 + 1) {
      if ((uint)uVar1 == *(uint *)(param_1 + iVar4 * 0x18 + 0x3a8)) {
        *(undefined4 *)(param_1 + 0x14c) = puVar11[10];
        uVar18 = puVar11[0x14];
        *(undefined4 *)(param_1 + 0x888) = puVar11[0x13];
        *(undefined4 *)(param_1 + 0x88c) = uVar18;
        break;
      }
    }
    for (iVar4 = 0; iVar4 != *(int *)(param_1 + 0x5c); iVar4 = iVar4 + 1) {
      if ((uint)uVar1 == *(uint *)(param_1 + iVar4 * 0x18 + 0x160)) {
        puVar7 = (undefined1 *)(iVar4 * 0x18 + 0x170 + param_1);
        *puVar7 = *(undefined1 *)((int)puVar11 + 0x4a);
        puVar7[1] = *(undefined1 *)((int)puVar11 + 0x4b);
        break;
      }
    }
LAB_ram_02de15ac:
    puVar11 = (undefined4 *)((int)puVar11 + uVar12);
    uVar14 = uVar14 + uVar12;
    uVar15 = uVar15 - uVar12;
  } while( true );
}
