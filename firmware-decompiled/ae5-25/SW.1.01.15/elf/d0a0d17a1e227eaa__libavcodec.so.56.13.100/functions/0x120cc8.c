// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00120b3c、CONCAT62、CONCAT24、CONCAT26、CONCAT42，操作全局量 DAT_0002afc0、LAB_00120d48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00120cc8
// 地址：0x120cc8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00120cc8(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  short sVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  ushort uVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  char *pcVar31;
  uint uVar32;
  uint uVar33;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_90;
  uint local_8c;
  char *local_88;
  uint local_84;
  uint local_68;
  uint local_64;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  undefined8 local_40;
  undefined8 local_38;

  param_2 = *(int *)(param_1 + 0x66c8c) * param_3 + param_2;
  iVar16 = *(int *)(param_1 + 0x188c) + -8;
  uVar28 = *(uint *)(*(int *)(param_1 + 0xc18) + param_2 * 4);
  iVar21 = *(int *)(param_1 + 0x66ca0) + 0x34 + iVar16 * -6;
  if ((uVar28 & 0x80) == 0) {
    uVar22 = 4;
  }
  else {
    uVar22 = 2;
  }
  iVar16 = *(int *)(param_1 + 0x66ca4) + 0x34 + iVar16 * -6;
  iVar23 = *(int *)(param_1 + 0x13f8);
  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
    uVar24 = *(uint *)(param_1 + 0xf00);
    uVar13 = 0;
    if (uVar24 != 0) {
      uVar13 = 1;
    }
LAB_00120d48:
    local_84 = (uVar28 & 0x3f) >> 3;
    local_68 = (uint)(byte)(&DAT_00444e30)[local_84];
    local_9c = iVar23;
    if ((local_68 != 3) || ((*(uint *)(param_1 + 0x66944) & 0xf) != 0)) {
LAB_00120d68:
      if (uVar13 == 0) {
        local_a4 = 4;
        goto LAB_00120f7a;
      }
      local_a4 = 4;
LAB_00120d7a:
      local_64 = uVar28 & 0x28;
      if (((uVar28 | uVar24) & 7) == 0) {
        if ((local_64 == 0) || ((uVar24 & 0x28) == 0)) {
          if (*(char *)(param_1 + 0x104c) == '\0' && *(char *)(param_1 + 0x104b) == '\0') {
            uVar10 = FUN_00120b3c(param_1,0xc,0xb,uVar22);
            local_40 = CONCAT62(local_40._2_6_,uVar10);
          }
          else {
            local_40 = CONCAT62(local_40._2_6_,2);
          }
          if (*(char *)(param_1 + 0x1054) == '\0' && *(char *)(param_1 + 0x1053) == '\0') {
            uVar10 = FUN_00120b3c(param_1,0x14,0x13,uVar22);
            local_40._0_4_ = CONCAT22(uVar10,(short)local_40);
          }
          else {
            local_40._0_4_ = CONCAT22(2,(short)local_40);
          }
          if (*(char *)(param_1 + 0x105c) == '\0' && *(char *)(param_1 + 0x105b) == '\0') {
            uVar10 = FUN_00120b3c(param_1,0x1c,0x1b,uVar22);
            local_40._0_6_ = CONCAT24(uVar10,(undefined4)local_40);
          }
          else {
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
          }
          if (*(char *)(param_1 + 0x1063) != '\0' || *(char *)(param_1 + 0x1064) != '\0')
          goto LAB_0012213a;
          uVar10 = FUN_00120b3c(param_1,0x24,0x23,uVar22);
          local_40 = CONCAT26(uVar10,(uint6)local_40);
        }
        else {
          uVar9 = FUN_00120b3c(param_1,0xc,0xb,uVar22);
          uVar10 = uVar9;
          if (*(char *)(param_1 + 0x104c) != '\0' || *(char *)(param_1 + 0x104b) != '\0') {
            uVar10 = 2;
          }
          local_40._0_4_ = CONCAT22(uVar9,uVar10);
          if (*(char *)(param_1 + 0x1054) != '\0' || *(char *)(param_1 + 0x1053) != '\0') {
            local_40._0_4_ = CONCAT22(2,uVar10);
          }
          local_40._0_6_ = CONCAT24(uVar9,(undefined4)local_40);
          if (*(char *)(param_1 + 0x105c) != '\0' || *(char *)(param_1 + 0x105b) != '\0') {
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
          }
          local_40 = CONCAT26(uVar9,(uint6)local_40);
          if (*(char *)(param_1 + 0x1064) != '\0' || *(char *)(param_1 + 0x1063) != '\0') {
LAB_0012213a:
            local_40 = CONCAT26(2,(uint6)local_40);
          }
        }
        local_8c = (uint)local_40._2_2_;
        local_90 = (int)(short)local_40;
        iVar29 = (int)local_40._4_2_;
        iVar27 = (int)local_40._6_2_;
        if (local_90 + local_8c + iVar29 + iVar27 != 0) goto LAB_00120db8;
      }
      else {
        uVar13 = (((uVar28 | uVar24) ^ 0x80) & 0xff) >> 7;
        local_40 = 0x3000300030003;
        if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
          uVar13 = 1;
        }
        if ((uVar13 == 0) && (*(int *)(&DAT_0002afcc + param_1) == 3)) {
          iVar27 = 3;
          iVar29 = 3;
          local_90 = 3;
          local_8c = 3;
        }
        else {
          iVar27 = 4;
          iVar29 = 4;
          local_90 = 4;
          local_8c = 4;
          local_40 = 0x4000400040004;
        }
LAB_00120db8:
        iVar11 = *(int *)(param_1 + 0xe8c);
        iVar17 = (int)*(char *)(*(int *)(param_1 + 0xc00) + param_2 + -1);
        iVar18 = iVar17 + param_1;
        iVar12 = *(int *)(param_1 + 0xe90);
        bVar1 = *(byte *)(iVar18 + 0x1ac4);
        bVar2 = *(byte *)(iVar18 + 0x1b1c);
        iVar17 = *(char *)(*(int *)(param_1 + 0xc00) + param_2) + iVar17 + 1 >> 1;
        iVar18 = iVar17 + iVar21;
        if ((&UNK_00444b24)[iVar17 + iVar16] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
          if (local_90 < 4) {
            local_42 = (&DAT_00444a68)[iVar29 + iVar18 * 4 + 0x158];
            local_44 = (&DAT_00444a68)[local_90 + iVar18 * 4 + 0x158];
            local_43 = (&DAT_00444a68)[local_8c + iVar18 * 4 + 0x158];
            local_41 = (&DAT_00444a68)[iVar27 + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))
                      (param_4,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar17 + iVar16],
                       &local_44);
          }
          else {
            (**(code **)(param_1 + 0x244))(param_4,param_7);
          }
        }
        if (iVar23 != 0) {
          iVar12 = (int)((uint)bVar2 + iVar12 + 1) >> 1;
          iVar11 = (int)(iVar11 + (uint)bVar1 + 1) >> 1;
          if (local_9c == 3) {
            iVar17 = iVar21 + iVar11;
            cVar19 = (&DAT_00444a68)[iVar11 + iVar16 + 0xbc];
            if (cVar19 == '\0' || (&DAT_00444a88)[iVar17] == '\0') {
              cVar15 = (&DAT_00444a88)[iVar21 + iVar12];
              cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
              if (cVar19 != '\0' && cVar15 != '\0') {
                if (local_90 < 4) goto LAB_00123124;
LAB_0012353c:
                (**(code **)(param_1 + 0x244))(param_6,param_8);
              }
            }
            else if (local_90 < 4) {
              local_42 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158];
              local_44 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar27 + iVar17 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[local_8c + iVar17 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))
                        (param_5,param_8,(&DAT_00444a88)[iVar17],cVar19,&local_44);
              cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
              cVar15 = (&DAT_00444a88)[iVar21 + iVar12];
              if (cVar19 != '\0' && cVar15 != '\0') {
LAB_00123124:
                local_88 = &local_44;
                iVar12 = iVar21 + iVar12;
                local_42 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
                local_43 = (&DAT_00444a68)[local_8c + iVar12 * 4 + 0x158];
                local_44 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
                local_41 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158];
                (**(code **)(param_1 + 0x238))(param_6,param_8,cVar15,cVar19,local_88);
              }
            }
            else {
              (**(code **)(param_1 + 0x244))(param_5,param_8);
              if ((&DAT_00444a68)[iVar12 + iVar16 + 0xbc] != '\0' &&
                  (&DAT_00444a88)[iVar21 + iVar12] != '\0') goto LAB_0012353c;
            }
          }
          else {
            iVar17 = iVar21 + iVar11;
            cVar19 = (&DAT_00444a68)[iVar11 + iVar16 + 0xbc];
            if (cVar19 == '\0' || (&DAT_00444a88)[iVar17] == '\0') {
              cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
              cVar15 = (&DAT_00444a88)[iVar21 + iVar12];
              if (cVar19 != '\0' && cVar15 != '\0') {
                if (local_90 < 4) goto LAB_00120f0e;
LAB_00122ec8:
                (**(code **)(param_1 + 0x25c))(param_6,param_8);
              }
            }
            else if (local_90 < 4) {
              local_43 = (&DAT_00444a68)[local_8c + iVar17 * 4 + 0x158] + '\x01';
              local_44 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[iVar27 + iVar17 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))
                        (param_5,param_8,(&DAT_00444a88)[iVar17],cVar19,&local_44);
              cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
              cVar15 = (&DAT_00444a88)[iVar21 + iVar12];
              if (cVar19 != '\0' && cVar15 != '\0') {
LAB_00120f0e:
                local_88 = &local_44;
                iVar12 = iVar21 + iVar12;
                local_42 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[local_8c + iVar12 * 4 + 0x158] + '\x01';
                local_44 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x250))(param_6,param_8,cVar15,cVar19,local_88);
              }
            }
            else {
              (**(code **)(param_1 + 0x25c))(param_5,param_8);
              if ((&DAT_00444a68)[iVar12 + iVar16 + 0xbc] != '\0' &&
                  (&DAT_00444a88)[iVar21 + iVar12] != '\0') goto LAB_00122ec8;
            }
          }
        }
      }
      if (local_a4 != 1) goto LAB_00120f7a;
      local_9c = *(int *)(param_1 + 0x13f8);
      goto LAB_00121180;
    }
    if (uVar13 != 0) {
      local_a4 = 1;
      goto LAB_00120d7a;
    }
LAB_00122792:
    uVar13 = *(uint *)(param_1 + 0xef8);
    local_68 = (uint)(byte)(&DAT_00444e38)[local_84];
    if (local_68 != 3) goto LAB_0012119a;
LAB_00121dd6:
    if (uVar13 == 0) {
      return;
    }
    local_68 = 3;
    local_8c = 1;
  }
  else {
    uVar24 = *(uint *)(param_1 + 0xf00);
    uVar13 = (uint)(uVar24 != 0);
    if ((uVar13 & (uVar24 ^ uVar28) >> 7) == 0) goto LAB_00120d48;
    if ((uVar28 & 7) == 0) {
      iVar11 = *(int *)(&DAT_0002afc4 + param_1);
      uVar13 = param_3 & 1;
      iVar29 = uVar13 + iVar11 * 2;
      iVar27 = iVar29 * 8;
      if (iVar11 == 0) {
        uVar32 = uVar24 & 7;
        if (uVar32 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xeec) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xeec) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a68)[iVar29 * 8]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x104c) == '\0') {
            local_40._0_2_ = 1;
          }
          else {
            local_40._0_2_ = 2;
          }
        }
        else {
          local_40._0_2_ = 4;
        }
        uVar30 = *(uint *)(param_1 + 0xf04);
        uVar33 = uVar30 & 7;
        if (uVar33 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((uVar30 & 0x1000000) != 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xef0) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xef0) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a69)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x104c) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_40._0_4_ = CONCAT22(uVar10,(short)local_40);
        }
        else {
          local_40._0_4_ = CONCAT22(4,(short)local_40);
        }
        if (uVar32 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xeec) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xeec) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6a)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1054) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_40._0_6_ = CONCAT24(uVar10,(undefined4)local_40);
        }
        else {
          local_40._0_6_ = CONCAT24(4,(undefined4)local_40);
        }
        if (uVar33 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((uVar30 & 0x1000000) != 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xef0) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xef0) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6b)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1054) == '\0') {
            local_40._6_2_ = 1;
          }
          else {
            local_40._6_2_ = 2;
          }
        }
        else {
          local_40._6_2_ = 4;
        }
        if (uVar32 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xeec) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xeec) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6c)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x105c) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
        }
        else {
          uVar10 = 4;
        }
        if (uVar33 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((uVar30 & 0x1000000) != 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xef0) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xef0) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6d)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x105c) == '\0') {
            uVar9 = 1;
          }
          else {
            uVar9 = 2;
          }
          local_38._0_4_ = CONCAT22(uVar9,uVar10);
        }
        else {
          local_38._0_4_ = CONCAT22(4,uVar10);
        }
        if (uVar32 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xeec) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xeec) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6e)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1064) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_38._0_6_ = CONCAT24(uVar10,(undefined4)local_38);
        }
        else {
          local_38._0_6_ = CONCAT24(4,(undefined4)local_38);
        }
        if (uVar33 == 0) {
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((uVar30 & 0x1000000) != 0)) {
            if (uVar13 == 0) {
              uVar20 = 0x2000;
            }
            else {
              uVar20 = 0x8000;
            }
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0xef0) * 2) &
                     uVar20;
          }
          else {
            uVar20 = (ushort)*(byte *)(*(int *)(param_1 + 0xef0) * 0x30 + *(int *)(param_1 + 0x10b8)
                                      + (uint)(byte)(&DAT_00444a6f)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1064) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_38 = CONCAT26(uVar10,(undefined6)local_38);
        }
        else {
          local_38 = CONCAT26(4,(undefined6)local_38);
        }
      }
      else {
        if ((uVar24 & 7) == 0) {
          iVar12 = *(int *)(param_1 + 0xeec);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar12 * 2) & 0x2000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar12 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a68)[iVar29 * 8]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x104c) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar12 * 2) & 0x2000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar12 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a69)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x104c) == '\0') {
            uVar9 = 1;
          }
          else {
            uVar9 = 2;
          }
          local_40._0_4_ = CONCAT22(uVar9,uVar10);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar12 * 2) & 0x8000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar12 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6a)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1054) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_40._0_6_ = CONCAT24(uVar10,(undefined4)local_40);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar24 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar12 * 2) & 0x8000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar12 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6b)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1054) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_40 = CONCAT26(uVar10,(uint6)local_40);
        }
        else {
          local_40 = 0x4000400040004;
        }
        uVar13 = *(uint *)(param_1 + 0xf04);
        if ((uVar13 & 7) == 0) {
          iVar29 = *(int *)(param_1 + 0xef0);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar13 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar29 * 2) & 0x2000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar29 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6c)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x105c) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar13 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar29 * 2) & 0x2000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar29 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6d)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x105c) == '\0') {
            uVar9 = 1;
          }
          else {
            uVar9 = 2;
          }
          local_38._0_4_ = CONCAT22(uVar9,uVar10);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar13 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar29 * 2) & 0x8000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar29 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6e)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1064) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_38._0_6_ = CONCAT24(uVar10,(undefined4)local_38);
          if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar13 << 7) < 0)) {
            uVar20 = *(ushort *)(*(int *)(param_1 + 0x66940) + iVar29 * 2) & 0x8000;
          }
          else {
            uVar20 = (ushort)*(byte *)(iVar29 * 0x30 + *(int *)(param_1 + 0x10b8) +
                                      (uint)(byte)(&DAT_00444a6f)[iVar27]);
          }
          if (uVar20 == 0 && *(char *)(param_1 + 0x1064) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_38 = CONCAT26(uVar10,(undefined6)local_38);
        }
        else {
          local_38 = 0x4000400040004;
        }
      }
    }
    else {
      local_40 = 0x4000400040004;
      iVar11 = *(int *)(&DAT_0002afc4 + param_1);
      local_38 = 0x4000400040004;
    }
    iVar27 = *(int *)(param_1 + 0xc00);
    iVar12 = (int)*(char *)(iVar27 + *(int *)(param_1 + 0xeec));
    iVar29 = (int)*(char *)(iVar27 + *(int *)(param_1 + 0xef0));
    iVar17 = (int)*(char *)(iVar27 + param_2);
    iVar26 = param_1 + iVar12;
    iVar14 = param_1 + iVar29;
    uVar24 = (uint)*(byte *)(param_1 + iVar17 + 0x1ac4);
    uVar13 = (uint)*(byte *)(param_1 + iVar17 + 0x1b1c);
    iVar18 = iVar12 + iVar17 + 1 >> 1;
    iVar12 = (int)(uVar24 + *(byte *)(iVar14 + 0x1ac4) + 1) >> 1;
    iVar27 = (int)(*(byte *)(iVar26 + 0x1ac4) + uVar24 + 1) >> 1;
    iVar25 = iVar29 + iVar17 + 1 >> 1;
    iVar29 = (int)(*(byte *)(iVar26 + 0x1b1c) + uVar13 + 1) >> 1;
    iVar17 = (int)(uVar13 + *(byte *)(iVar14 + 0x1b1c) + 1) >> 1;
    if (iVar11 == 0) {
      iVar11 = iVar18 + iVar21;
      iVar14 = param_7 << 1;
      if ((&UNK_00444b24)[iVar18 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
        if ((uint)(int)(short)local_40 < 4) {
          local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar11 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[(int)(short)local_38 + iVar11 * 4 + 0x158];
          (**(code **)(param_1 + 0x23c))
                    (param_4,iVar14,(&DAT_00444a88)[iVar11],(&UNK_00444b24)[iVar18 + iVar16],
                     &local_44);
        }
        else {
          (**(code **)(param_1 + 0x248))(param_4,iVar14);
        }
      }
      iVar11 = iVar25 + iVar21;
      if ((&UNK_00444b24)[iVar25 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
        if (local_40._2_2_ < 4) {
          local_44 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar11 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar11 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar11 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar11 * 4 + 0x158];
          (**(code **)(param_1 + 0x23c))
                    (param_4 + param_7,iVar14,(&DAT_00444a88)[iVar11],
                     (&UNK_00444b24)[iVar25 + iVar16],&local_44);
        }
        else {
          (**(code **)(param_1 + 0x248))(param_4 + param_7,iVar14);
        }
      }
      if (iVar23 != 0) {
        if (*(int *)(param_1 + 0x13f8) == 3) {
          iVar11 = iVar27 + iVar21;
          iVar18 = param_8 << 1;
          cVar19 = (&DAT_00444a88)[iVar11];
          if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && cVar19 != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)(short)local_38 + iVar11 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar11 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_5,iVar18,cVar19,(&UNK_00444b24)[iVar27 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(param_5,iVar18,cVar19);
            }
          }
          iVar27 = iVar12 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && cVar19 != '\0') {
            if (local_40._2_2_ < 4) {
              local_44 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_5 + param_8,iVar18,cVar19,(&UNK_00444b24)[iVar12 + iVar16],&local_44)
              ;
            }
            else {
              (**(code **)(param_1 + 0x248))(param_5 + param_8,iVar18,cVar19);
            }
          }
          iVar27 = iVar29 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar29 + iVar16] != '\0' && cVar19 != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_6,iVar18,cVar19,(&UNK_00444b24)[iVar29 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(param_6,iVar18,cVar19);
            }
          }
          iVar27 = iVar17 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar17 + iVar16] != '\0' && cVar19 != '\0') {
            if (local_40._2_2_ < 4) {
              local_44 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_6 + param_8,iVar18,cVar19,(&UNK_00444b24)[iVar17 + iVar16],&local_44)
              ;
            }
            else {
              (**(code **)(param_1 + 0x248))(param_6 + param_8,iVar18,cVar19);
            }
          }
        }
        else {
          iVar11 = iVar27 + iVar21;
          iVar18 = param_8 << 1;
          if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[(int)(short)local_38 + iVar11 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar11 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x254))
                        (param_5,iVar18,(&DAT_00444a88)[iVar11],(&UNK_00444b24)[iVar27 + iVar16],
                         &local_44);
            }
            else {
              (**(code **)(param_1 + 0x260))(param_5,iVar18);
            }
          }
          iVar27 = iVar12 + iVar21;
          if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && (&DAT_00444a88)[iVar27] != '\0') {
            if (local_40._2_2_ < 4) {
              local_44 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x254))
                        (param_5 + param_8,iVar18,(&DAT_00444a88)[iVar27],
                         (&UNK_00444b24)[iVar12 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x260))(param_5 + param_8,iVar18);
            }
          }
          iVar27 = iVar29 + iVar21;
          if ((&UNK_00444b24)[iVar29 + iVar16] != '\0' && (&DAT_00444a88)[iVar27] != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar27 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x254))
                        (param_6,iVar18,(&DAT_00444a88)[iVar27],(&UNK_00444b24)[iVar29 + iVar16],
                         &local_44);
            }
            else {
              (**(code **)(param_1 + 0x260))(param_6,iVar18);
            }
          }
          iVar27 = iVar17 + iVar21;
          if ((&UNK_00444b24)[iVar17 + iVar16] != '\0' && (&DAT_00444a88)[iVar27] != '\0') {
            if (local_40._2_2_ < 4) {
              local_44 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x254))
                        (param_6 + param_8,iVar18,(&DAT_00444a88)[iVar27],
                         (&UNK_00444b24)[iVar17 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x260))(param_6 + param_8,iVar18);
            }
          }
        }
      }
    }
    else {
      iVar11 = iVar18 + iVar21;
      if ((&UNK_00444b24)[iVar18 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
        if ((uint)(int)(short)local_40 < 4) {
          local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar11 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar11 * 4 + 0x158];
          (**(code **)(param_1 + 0x23c))
                    (param_4,param_7,(&DAT_00444a88)[iVar11],(&UNK_00444b24)[iVar18 + iVar16],
                     &local_44);
        }
        else {
          (**(code **)(param_1 + 0x248))(param_4,param_7);
        }
      }
      iVar11 = iVar25 + iVar21;
      if ((&UNK_00444b24)[iVar25 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
        iVar18 = param_4 + param_7 * 8;
        if ((short)local_38 < 4) {
          local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar11 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar11 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar11 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar11 * 4 + 0x158];
          (**(code **)(param_1 + 0x23c))
                    (iVar18,param_7,(&DAT_00444a88)[iVar11],(&UNK_00444b24)[iVar25 + iVar16],
                     &local_44);
        }
        else {
          (**(code **)(param_1 + 0x248))(iVar18,param_7);
        }
      }
      if (iVar23 != 0) {
        if (*(int *)(param_1 + 0x13f8) == 3) {
          iVar11 = iVar27 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar11];
          if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && cVar19 != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar11 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar11 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_5,param_8,cVar19,(&UNK_00444b24)[iVar27 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(param_5,param_8,cVar19);
            }
          }
          iVar27 = iVar12 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && cVar19 != '\0') {
            iVar11 = param_5 + param_8 * 8;
            if ((short)local_38 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (iVar11,param_8,cVar19,(&UNK_00444b24)[iVar12 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(iVar11,param_8,cVar19);
            }
          }
          iVar27 = iVar29 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar29 + iVar16] != '\0' && cVar19 != '\0') {
            if ((short)local_40 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (param_6,param_8,cVar19,(&UNK_00444b24)[iVar29 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(param_6,param_8,cVar19);
            }
          }
          iVar27 = iVar17 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar17 + iVar16] != '\0' && cVar19 != '\0') {
            iVar29 = param_8 * 8 + param_6;
            if ((short)local_38 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158];
              (**(code **)(param_1 + 0x23c))
                        (iVar29,param_8,cVar19,(&UNK_00444b24)[iVar17 + iVar16],&local_44);
            }
            else {
              (**(code **)(param_1 + 0x248))(iVar29,param_8,cVar19);
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x13f8) == 2) {
            iVar11 = iVar27 + iVar21;
            cVar19 = (&DAT_00444a88)[iVar11];
            if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && cVar19 != '\0') {
              if ((short)local_40 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar11 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar11 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_5,param_8,cVar19,(&UNK_00444b24)[iVar27 + iVar16],&local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_5,param_8,cVar19);
              }
            }
            iVar27 = iVar12 + iVar21;
            iVar11 = param_8 * 8;
            cVar19 = (&DAT_00444a88)[iVar27];
            if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && cVar19 != '\0') {
              if ((short)local_38 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_5 + iVar11,param_8,cVar19,(&UNK_00444b24)[iVar12 + iVar16],
                           &local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_5 + iVar11,param_8,cVar19);
              }
            }
            iVar27 = iVar29 + iVar21;
            cVar19 = (&DAT_00444a88)[iVar27];
            if ((&UNK_00444b24)[iVar29 + iVar16] != '\0' && cVar19 != '\0') {
              if ((short)local_40 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar27 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_6,param_8,cVar19,(&UNK_00444b24)[iVar29 + iVar16],&local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_6,param_8,cVar19);
              }
            }
          }
          else {
            iVar11 = iVar27 + iVar21;
            if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && (&DAT_00444a88)[iVar11] != '\0') {
              if ((short)local_40 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar11 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar11 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar11 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar11 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_5,param_8,(&DAT_00444a88)[iVar11],(&UNK_00444b24)[iVar27 + iVar16],
                           &local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_5,param_8);
              }
            }
            iVar27 = iVar12 + iVar21;
            iVar11 = param_8 * 4;
            cVar19 = (&DAT_00444a88)[iVar27];
            if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && cVar19 != '\0') {
              if ((short)local_38 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_5 + iVar11,param_8,cVar19,(&UNK_00444b24)[iVar12 + iVar16],
                           &local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_5 + iVar11,param_8,cVar19);
              }
            }
            iVar27 = iVar29 + iVar21;
            if ((&UNK_00444b24)[iVar29 + iVar16] != '\0' && (&DAT_00444a88)[iVar27] != '\0') {
              if ((short)local_40 < 4) {
                local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar27 * 4 + 0x158] + '\x01';
                local_43 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar27 * 4 + 0x158] + '\x01';
                local_41 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar27 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x254))
                          (param_6,param_8,(&DAT_00444a88)[iVar27],(&UNK_00444b24)[iVar29 + iVar16],
                           &local_44);
              }
              else {
                (**(code **)(param_1 + 0x260))(param_6,param_8);
              }
            }
          }
          iVar27 = iVar17 + iVar21;
          cVar19 = (&DAT_00444a88)[iVar27];
          if ((&UNK_00444b24)[iVar17 + iVar16] != '\0' && cVar19 != '\0') {
            if ((short)local_38 < 4) {
              local_44 = (&DAT_00444a68)[(int)(short)local_38 + iVar27 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[(int)local_38._4_2_ + iVar27 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[(int)local_38._6_2_ + iVar27 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x254))
                        (iVar11 + param_6,param_8,cVar19,(&UNK_00444b24)[iVar17 + iVar16],&local_44)
              ;
            }
            else {
              (**(code **)(param_1 + 0x260))(iVar11 + param_6,param_8,cVar19);
            }
          }
        }
      }
    }
    local_84 = (uVar28 & 0x3f) >> 3;
    local_9c = *(int *)(param_1 + 0x13f8);
    uVar24 = *(uint *)(param_1 + 0xf00);
    local_68 = (uint)(byte)(&DAT_00444e30)[local_84];
    if (local_68 == 3) {
      if ((*(uint *)(param_1 + 0x66944) & 0xf) == 0) goto LAB_00122792;
      uVar13 = 0;
      goto LAB_00120d68;
    }
    local_a4 = 4;
LAB_00120f7a:
    local_64 = uVar28 & 0x28;
    local_8c = uVar28 & 7;
    uVar13 = 1;
    iVar27 = param_1;
    do {
      uVar5 = local_40;
      if (-1 < (int)((uVar28 & uVar13 << 0x18) << 7)) {
        if (local_8c == 0) {
          if ((uVar13 & local_68) == 0) {
            if (local_64 != 0) {
              sVar8 = FUN_00120b3c(param_1,uVar13 + 0xc,uVar13 + 0xb,uVar22);
              iVar29 = (int)sVar8;
              local_40 = CONCAT62(CONCAT42(CONCAT22(sVar8,sVar8),sVar8),sVar8);
              local_90 = iVar29;
              if (*(char *)(iVar27 + 0x104d) == '\0' && *(char *)(iVar27 + 0x104c) == '\0')
              goto LAB_001224f4;
              goto LAB_00121cc2;
            }
            if (*(char *)(iVar27 + 0x104c) == '\0' && *(char *)(iVar27 + 0x104d) == '\0') {
              sVar8 = FUN_00120b3c(param_1,uVar13 + 0xc,uVar13 + 0xb,uVar22);
              uVar5 = local_40;
              iVar29 = (int)sVar8;
              local_40 = CONCAT62(local_40._2_6_,sVar8);
              if (*(char *)(iVar27 + 0x1054) == '\0' && *(char *)(iVar27 + 0x1055) == '\0')
              goto LAB_001222b2;
              local_40._4_4_ = SUB84(uVar5,4);
              local_40._0_4_ = CONCAT22(2,sVar8);
              if (*(char *)(iVar27 + 0x105c) == '\0' && *(char *)(iVar27 + 0x105d) == '\0') {
                iVar12 = iVar29 + 2;
                iVar11 = 2;
                goto LAB_001226aa;
              }
              iVar12 = iVar29 + 4;
              iVar11 = 2;
              local_40._6_2_ = SUB82(uVar5,6);
              local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
              local_90 = 2;
              if (!(*(char *)(iVar27 + 0x1065) != '\0' || *(char *)(iVar27 + 0x1064) != '\0'))
              goto LAB_00122312;
            }
            else {
              local_40 = CONCAT62(local_40._2_6_,2);
              if (!(*(char *)(iVar27 + 0x1055) == '\0' && *(char *)(iVar27 + 0x1054) == '\0')) {
                local_40._4_4_ = SUB84(uVar5,4);
                local_40 = CONCAT44(local_40._4_4_,0x20002);
                if (*(char *)(iVar27 + 0x105d) == '\0' && *(char *)(iVar27 + 0x105c) == '\0') {
                  iVar29 = 2;
                  iVar12 = 4;
                  iVar11 = 2;
LAB_001226aa:
                  sVar8 = FUN_00120b3c(param_1,uVar13 + 0x1c,uVar13 + 0x1b,uVar22);
                  local_90 = (int)sVar8;
                  local_40._0_6_ = CONCAT24(sVar8,(undefined4)local_40);
                  iVar12 = iVar12 + local_90;
                  if (*(char *)(iVar27 + 0x1064) != '\0' || *(char *)(iVar27 + 0x1065) != '\0')
                  goto LAB_00121d24;
                }
                else {
                  iVar29 = 2;
                  iVar12 = 6;
                  iVar11 = 2;
                  local_40._6_2_ = SUB82(uVar5,6);
                  local_40 = CONCAT26(local_40._6_2_,0x200020002);
                  local_90 = 2;
                  if (!(*(char *)(iVar27 + 0x1064) == '\0' && *(char *)(iVar27 + 0x1065) == '\0'))
                  goto LAB_00121d24;
                }
LAB_00122312:
                sVar8 = FUN_00120b3c(param_1,uVar13 + 0x24,uVar13 + 0x23,uVar22);
                iVar17 = (int)sVar8;
                local_40 = CONCAT26(sVar8,(uint6)local_40);
                goto LAB_00121d2a;
              }
              iVar29 = 2;
LAB_001222b2:
              sVar8 = FUN_00120b3c(param_1,uVar13 + 0x14,uVar13 + 0x13,uVar22);
              uVar5 = local_40;
              iVar11 = (int)sVar8;
              local_40._0_4_ = CONCAT22(sVar8,(short)local_40);
              if (!(*(char *)(iVar27 + 0x105c) != '\0' || *(char *)(iVar27 + 0x105d) != '\0')) {
                iVar12 = iVar11 + iVar29;
                goto LAB_001226aa;
              }
              iVar29 = (int)(short)local_40;
              bVar3 = *(char *)(iVar27 + 0x1065) == '\0';
              bVar4 = *(char *)(iVar27 + 0x1064) == '\0';
              iVar12 = iVar11 + iVar29;
              local_40._6_2_ = SUB82(uVar5,6);
              local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
              if (bVar3 && bVar4) {
                iVar12 = iVar12 + 2;
              }
              local_90 = 2;
              if (bVar3 && bVar4) goto LAB_00122312;
LAB_0012257e:
              local_90 = 2;
              iVar12 = iVar12 + 2;
            }
LAB_00121d24:
            iVar17 = 2;
            local_40 = CONCAT26(2,(uint6)local_40);
          }
          else {
            local_40 = 0;
            iVar29 = 0;
            local_90 = 0;
            if (*(char *)(iVar27 + 0x104d) == '\0' && *(char *)(iVar27 + 0x104c) == '\0') {
LAB_001224f4:
              uVar5 = local_40;
              local_90 = iVar29;
              if (*(char *)(iVar27 + 0x1054) == '\0' && *(char *)(iVar27 + 0x1055) == '\0')
              goto LAB_0012270c;
              local_40._0_4_ = CONCAT22(2,(short)local_40);
              uVar6 = local_40;
              if (!(*(char *)(iVar27 + 0x105d) == '\0' && *(char *)(iVar27 + 0x105c) == '\0')) {
                iVar29 = (int)(short)local_40;
                local_40._6_2_ = SUB82(uVar5,6);
                local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
                iVar12 = iVar29 + 4;
                if (*(char *)(iVar27 + 0x1065) != '\0' || *(char *)(iVar27 + 0x1064) != '\0') {
                  iVar11 = 2;
                  local_90 = 2;
                  goto LAB_00121d24;
                }
                goto LAB_00123072;
              }
              iVar29 = (int)(short)local_40;
              iVar11 = 2;
              local_40._4_2_ = SUB82(uVar5,4);
              local_90 = (int)local_40._4_2_;
              iVar12 = iVar29 + 2;
              local_40 = uVar6;
LAB_00122728:
              if (*(char *)(iVar27 + 0x1064) != '\0' || *(char *)(iVar27 + 0x1065) != '\0') {
                iVar12 = iVar12 + local_90;
                goto LAB_00121d24;
              }
              iVar17 = (int)local_40._6_2_;
              iVar12 = iVar12 + local_90;
            }
            else {
LAB_00121cc2:
              uVar5 = local_40;
              local_40 = CONCAT62(local_40._2_6_,2);
              if (*(char *)(iVar27 + 0x1055) == '\0' && *(char *)(iVar27 + 0x1054) == '\0') {
                iVar29 = 2;
LAB_0012270c:
                if (!(*(char *)(iVar27 + 0x105c) != '\0' || *(char *)(iVar27 + 0x105d) != '\0')) {
                  iVar12 = local_90 + iVar29;
                  iVar11 = local_90;
                  goto LAB_00122728;
                }
                iVar11 = (int)local_40._2_2_;
                iVar29 = (int)(short)local_40;
                local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
                local_90 = 2;
                if (*(char *)(iVar27 + 0x1064) != '\0' || *(char *)(iVar27 + 0x1065) != '\0') {
                  iVar12 = iVar11 + iVar29;
                  goto LAB_0012257e;
                }
                iVar17 = (int)local_40._6_2_;
                iVar12 = iVar11 + iVar29 + 2;
              }
              else {
                local_40._4_4_ = SUB84(uVar5,4);
                local_40 = CONCAT44(local_40._4_4_,0x20002);
                uVar6 = local_40;
                if (!(*(char *)(iVar27 + 0x105d) != '\0' || *(char *)(iVar27 + 0x105c) != '\0')) {
                  local_40._4_2_ = SUB82(uVar5,4);
                  local_90 = (int)local_40._4_2_;
                  iVar29 = 2;
                  iVar12 = 4;
                  iVar11 = 2;
                  local_40 = uVar6;
                  goto LAB_00122728;
                }
                iVar29 = 2;
                iVar12 = 6;
                local_40._6_2_ = SUB82(uVar5,6);
                local_40 = CONCAT26(local_40._6_2_,0x200020002);
                if (*(char *)(iVar27 + 0x1064) != '\0' || *(char *)(iVar27 + 0x1065) != '\0') {
                  local_90 = 2;
                  iVar11 = 2;
                  goto LAB_00121d24;
                }
LAB_00123072:
                iVar11 = 2;
                iVar17 = (int)local_40._6_2_;
                local_90 = 2;
              }
            }
          }
LAB_00121d2a:
          if (iVar17 + iVar12 == 0) goto LAB_00121164;
        }
        else {
          iVar17 = 3;
          iVar11 = 3;
          iVar29 = 3;
          local_90 = 3;
          local_40 = 0x3000300030003;
        }
        iVar18 = uVar13 << 2;
        iVar25 = (int)*(char *)(*(int *)(param_1 + 0xc00) + param_2);
        iVar12 = iVar25 + iVar21;
        if ((&UNK_00444b24)[iVar25 + iVar16] != '\0' && (&DAT_00444a88)[iVar12] != '\0') {
          local_44 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[iVar17 + iVar12 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    ((iVar18 << (*(uint *)(param_1 + 0xe88) & 0xff)) + param_4,param_7,
                     (&DAT_00444a88)[iVar12],(&UNK_00444b24)[iVar25 + iVar16],&local_44);
        }
        if (iVar23 != 0) {
          if (local_9c == 3) {
            iVar12 = iVar21 + *(int *)(param_1 + 0xe8c);
            if ((&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe8c)] != '\0' &&
                (&DAT_00444a88)[iVar12] != '\0') {
              local_44 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar17 + iVar12 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))
                        ((iVar18 << (*(uint *)(param_1 + 0xe88) & 0xff)) + param_5,param_8,
                         (&DAT_00444a88)[iVar12],(&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe8c)]
                         ,&local_44);
            }
            iVar12 = iVar21 + *(int *)(param_1 + 0xe90);
            if ((&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe90)] != '\0' &&
                (&DAT_00444a88)[iVar12] != '\0') {
              local_44 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar17 + iVar12 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))
                        ((iVar18 << (*(uint *)(param_1 + 0xe88) & 0xff)) + param_6,param_8,
                         (&DAT_00444a88)[iVar12],(&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe90)]
                         ,&local_44);
            }
          }
          else if (-1 < (int)(uVar13 << 0x1f)) {
            iVar18 = iVar21 + *(int *)(param_1 + 0xe8c);
            iVar12 = (uVar13 << 1) << (*(uint *)(param_1 + 0xe88) & 0xff);
            if ((&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16] != '\0' &&
                (&DAT_00444a88)[iVar18] != '\0') {
              local_44 = (&DAT_00444a68)[iVar29 + iVar18 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[iVar11 + iVar18 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[local_90 + iVar18 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[iVar17 + iVar18 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))
                        (iVar12 + param_5,param_8,(&DAT_00444a88)[iVar18],
                         (&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16],&local_44);
              iVar12 = (uVar13 << 1) << (*(uint *)(param_1 + 0xe88) & 0xff);
            }
            iVar18 = iVar21 + *(int *)(param_1 + 0xe90);
            if ((&UNK_00444b24)[*(int *)(param_1 + 0xe90) + iVar16] != '\0' &&
                (&DAT_00444a88)[iVar18] != '\0') {
              local_44 = (&DAT_00444a68)[iVar29 + iVar18 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[iVar11 + iVar18 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[local_90 + iVar18 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[iVar17 + iVar18 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))
                        (iVar12 + param_6,param_8,(&DAT_00444a88)[iVar18],
                         (&UNK_00444b24)[*(int *)(param_1 + 0xe90) + iVar16],&local_44);
            }
          }
        }
      }
LAB_00121164:
      uVar13 = uVar13 + 1;
      iVar27 = iVar27 + 1;
    } while ((int)uVar13 < local_a4);
    local_9c = *(int *)(param_1 + 0x13f8);
LAB_00121180:
    uVar13 = *(uint *)(param_1 + 0xef8);
    local_68 = (uint)(byte)(&DAT_00444e38)[local_84];
    if ((local_68 == 3) && ((*(uint *)(param_1 + 0x66944) & 0xf) == 0)) goto LAB_00121dd6;
LAB_0012119a:
    local_8c = 4;
    if (uVar13 == 0) goto LAB_00121484;
  }
  local_64 = uVar28 & 0x18;
  iVar27 = *(int *)(param_1 + 0xee4);
  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
    if (((uVar28 | uVar13) & 7) != 0) goto LAB_00121eec;
LAB_001223fa:
    if ((local_64 == 0) || ((uVar13 & 0x18) == 0)) {
      if (*(char *)(param_1 + 0x104c) == '\0' && *(char *)(param_1 + 0x1044) == '\0') {
        uVar10 = FUN_00120b3c(param_1,0xc,4,uVar22);
        local_40 = CONCAT62(local_40._2_6_,uVar10);
      }
      else {
        local_40 = CONCAT62(local_40._2_6_,2);
      }
      if (*(char *)(param_1 + 0x104d) == '\0' && *(char *)(param_1 + 0x1045) == '\0') {
        uVar10 = FUN_00120b3c(param_1,0xd,5,uVar22);
        local_40._0_4_ = CONCAT22(uVar10,(short)local_40);
      }
      else {
        local_40._0_4_ = CONCAT22(2,(short)local_40);
      }
      if (*(char *)(param_1 + 0x104e) == '\0' && *(char *)(param_1 + 0x1046) == '\0') {
        uVar10 = FUN_00120b3c(param_1,0xe,6,uVar22);
        local_40._0_6_ = CONCAT24(uVar10,(undefined4)local_40);
      }
      else {
        local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
      }
      if (*(char *)(param_1 + 0x1047) != '\0' || *(char *)(param_1 + 0x104f) != '\0')
      goto LAB_00121458;
      uVar10 = FUN_00120b3c(param_1,0xf,7,uVar22);
      local_40 = CONCAT26(uVar10,(uint6)local_40);
    }
    else {
      uVar10 = FUN_00120b3c(param_1,0xc,4,uVar22);
      local_40 = CONCAT62(CONCAT42(CONCAT22(uVar10,uVar10),uVar10),uVar10);
LAB_001213f6:
      if (*(char *)(param_1 + 0x104c) != '\0' || *(char *)(param_1 + 0x1044) != '\0') {
        local_40 = CONCAT62(local_40._2_6_,2);
      }
      if (*(char *)(param_1 + 0x104d) != '\0' || *(char *)(param_1 + 0x1045) != '\0') {
        local_40._0_4_ = CONCAT22(2,(short)local_40);
      }
      if (*(char *)(param_1 + 0x104e) != '\0' || *(char *)(param_1 + 0x1046) != '\0') {
        local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
      }
      if (*(char *)(param_1 + 0x1047) != '\0' || *(char *)(param_1 + 0x104f) != '\0') {
LAB_00121458:
        local_40 = CONCAT26(2,(uint6)local_40);
      }
    }
    iVar11 = (int)local_40._6_2_;
    iVar29 = (int)local_40._4_2_;
    local_a4 = (int)local_40._2_2_;
    local_90 = (int)(short)local_40;
    if ((int)(short)local_40 + (int)local_40._2_2_ + (int)local_40._4_2_ + iVar11 == 0)
    goto LAB_0012147c;
LAB_00121f04:
    iVar12 = *(int *)(param_1 + 0xe8c);
    iVar17 = (int)*(char *)(*(int *)(param_1 + 0xc00) + iVar27);
    iVar18 = *(int *)(param_1 + 0xe90);
    iVar27 = param_1 + iVar17;
    bVar2 = *(byte *)(iVar27 + 0x1b1c);
    bVar1 = *(byte *)(iVar27 + 0x1ac4);
    iVar27 = *(char *)(*(int *)(param_1 + 0xc00) + param_2) + iVar17 + 1 >> 1;
    iVar17 = iVar27 + iVar21;
    if ((&UNK_00444b24)[iVar27 + iVar16] != '\0' && (&DAT_00444a88)[iVar17] != '\0') {
      if (local_90 < 4) {
        local_42 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158];
        local_44 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158];
        local_43 = (&DAT_00444a68)[local_a4 + iVar17 * 4 + 0x158];
        local_41 = (&DAT_00444a68)[iVar11 + iVar17 * 4 + 0x158];
        (**(code **)(param_1 + 0x234))
                  (param_4,param_7,(&DAT_00444a88)[iVar17],(&UNK_00444b24)[iVar27 + iVar16],
                   &local_44);
      }
      else {
        (**(code **)(param_1 + 0x240))(param_4,param_7);
      }
    }
    if (iVar23 != 0) {
      iVar27 = (int)(iVar18 + (uint)bVar2 + 1) >> 1;
      iVar12 = (int)(iVar12 + (uint)bVar1 + 1) >> 1;
      if (local_9c == 3) {
        iVar17 = iVar21 + iVar12;
        cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
        if (cVar19 == '\0' || (&DAT_00444a88)[iVar17] == '\0') {
          cVar19 = (&DAT_00444a68)[iVar27 + iVar16 + 0xbc];
          cVar15 = (&DAT_00444a88)[iVar21 + iVar27];
          if (cVar19 != '\0' && cVar15 != '\0') {
            if (local_90 < 4) goto LAB_001231f6;
LAB_001235a2:
            (**(code **)(param_1 + 0x240))(param_6,param_8);
          }
        }
        else if (local_90 < 4) {
          local_44 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[iVar11 + iVar17 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[local_a4 + iVar17 * 4 + 0x158];
          local_42 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))(param_5,param_8,(&DAT_00444a88)[iVar17],cVar19,&local_44);
          cVar19 = (&DAT_00444a68)[iVar27 + iVar16 + 0xbc];
          cVar15 = (&DAT_00444a88)[iVar21 + iVar27];
          if (cVar19 != '\0' && cVar15 != '\0') {
LAB_001231f6:
            local_88 = &local_44;
            iVar27 = iVar21 + iVar27;
            local_42 = (&DAT_00444a68)[iVar29 + iVar27 * 4 + 0x158];
            local_43 = (&DAT_00444a68)[local_a4 + iVar27 * 4 + 0x158];
            local_44 = (&DAT_00444a68)[local_90 + iVar27 * 4 + 0x158];
            local_41 = (&DAT_00444a68)[iVar11 + iVar27 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))(param_6,param_8,cVar15,cVar19,local_88);
          }
        }
        else {
          (**(code **)(param_1 + 0x240))(param_5,param_8);
          if ((&DAT_00444a68)[iVar27 + iVar16 + 0xbc] != '\0' &&
              (&DAT_00444a88)[iVar21 + iVar27] != '\0') goto LAB_001235a2;
        }
      }
      else {
        iVar17 = iVar21 + iVar12;
        cVar19 = (&DAT_00444a68)[iVar12 + iVar16 + 0xbc];
        if (cVar19 == '\0' || (&DAT_00444a88)[iVar17] == '\0') {
          cVar19 = (&DAT_00444a68)[iVar27 + iVar16 + 0xbc];
          cVar15 = (&DAT_00444a88)[iVar21 + iVar27];
          if (cVar19 != '\0' && cVar15 != '\0') {
            if (local_90 < 4) goto LAB_00122054;
LAB_0012328e:
            (**(code **)(param_1 + 600))(param_6,param_8);
          }
        }
        else if (local_90 < 4) {
          local_42 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158] + '\x01';
          local_44 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158] + '\x01';
          local_43 = (&DAT_00444a68)[local_a4 + iVar17 * 4 + 0x158] + '\x01';
          local_41 = (&DAT_00444a68)[iVar11 + iVar17 * 4 + 0x158] + '\x01';
          (**(code **)(param_1 + 0x24c))(param_5,param_8,(&DAT_00444a88)[iVar17],cVar19,&local_44);
          cVar19 = (&DAT_00444a68)[iVar27 + iVar16 + 0xbc];
          cVar15 = (&DAT_00444a88)[iVar21 + iVar27];
          if (cVar19 != '\0' && cVar15 != '\0') {
LAB_00122054:
            local_88 = &local_44;
            iVar27 = iVar21 + iVar27;
            local_42 = (&DAT_00444a68)[iVar29 + iVar27 * 4 + 0x158] + '\x01';
            local_43 = (&DAT_00444a68)[local_a4 + iVar27 * 4 + 0x158] + '\x01';
            local_44 = (&DAT_00444a68)[local_90 + iVar27 * 4 + 0x158] + '\x01';
            local_41 = (&DAT_00444a68)[iVar11 + iVar27 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar15,cVar19,local_88);
          }
        }
        else {
          (**(code **)(param_1 + 600))(param_5,param_8);
          if ((&DAT_00444a68)[iVar27 + iVar16 + 0xbc] != '\0' &&
              (&DAT_00444a88)[iVar21 + iVar27] != '\0') goto LAB_0012328e;
        }
      }
    }
  }
  else {
    if (((int)(param_3 << 0x1f) < 0) || (-1 < (int)((uVar13 & ~uVar28) << 0x18))) {
      if (((uVar28 | uVar13) & 7) == 0) {
        if (-1 < (int)((uVar28 ^ uVar13) << 0x18)) goto LAB_001223fa;
        local_40 = 0x1000100010001;
        goto LAB_001213f6;
      }
LAB_00121eec:
      if ((int)((uVar28 | uVar13) << 0x18) < 0) {
        local_40 = 0x3000300030003;
        iVar11 = 3;
      }
      else {
        local_40 = 0x4000400040004;
        iVar11 = 4;
      }
      iVar29 = iVar11;
      local_a4 = iVar11;
      local_90 = iVar11;
      goto LAB_00121f04;
    }
    iVar11 = param_8 << 1;
    iVar12 = param_2 + *(int *)(param_1 + 0x66c8c) * -2;
    local_90 = 2;
    local_a4 = param_6;
    iVar27 = param_4;
    iVar29 = param_5;
    while( true ) {
      uVar13 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar12 * 4);
      if (((uVar28 | uVar13) & 7) == 0) {
        if ((*(int *)(param_1 + 0x18a4) == 0) && ((int)(uVar13 << 7) < 0)) {
          uVar13 = (uint)*(ushort *)(*(int *)(param_1 + 0x66940) + iVar12 * 2);
          if ((int)(uVar13 << 0x11) < 0) {
            iVar18 = 2;
            sVar8 = 2;
          }
          else {
            uVar20 = (ushort)*(byte *)(param_1 + 0x104c);
            if (*(char *)(param_1 + 0x104d) == '\0') {
              iVar18 = 1;
            }
            else {
              iVar18 = 2;
            }
            if (*(byte *)(param_1 + 0x104c) != 0) {
              uVar20 = 1;
            }
            sVar8 = uVar20 + 1;
          }
          local_40._0_4_ = CONCAT22((short)iVar18,sVar8);
          if ((int)(uVar13 << 0x10) < 0) {
            iVar17 = 2;
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
            local_40 = (ulonglong)(uint6)local_40;
          }
          else {
            uVar20 = (ushort)*(byte *)(param_1 + 0x104e);
            if (*(char *)(param_1 + 0x104f) == '\0') {
              iVar17 = 1;
            }
            else {
              iVar17 = 2;
            }
            if (*(byte *)(param_1 + 0x104e) != 0) {
              uVar20 = 1;
            }
            local_40._0_6_ = CONCAT24(uVar20 + 1,(undefined4)local_40);
            local_40 = (ulonglong)(uint6)local_40;
          }
        }
        else {
          iVar17 = iVar12 * 0x30 + *(int *)(param_1 + 0x10b8);
          if (*(char *)(param_1 + 0x104c) == '\0' && *(char *)(iVar17 + 0xc) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          if (*(char *)(param_1 + 0x104d) == '\0' && *(char *)(iVar17 + 0xd) == '\0') {
            iVar18 = 1;
          }
          else {
            iVar18 = 2;
          }
          local_40._0_4_ = CONCAT22((short)iVar18,uVar10);
          if (*(char *)(iVar17 + 0xe) == '\0' && *(char *)(param_1 + 0x104e) == '\0') {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
          local_40._0_6_ = CONCAT24(uVar10,(undefined4)local_40);
          local_40 = (ulonglong)(uint6)local_40;
          if (*(char *)(param_1 + 0x104f) == '\0' && *(char *)(iVar17 + 0xf) == '\0') {
            iVar17 = 1;
          }
          else {
            iVar17 = 2;
          }
        }
        local_40 = CONCAT26((short)iVar17,(uint6)local_40);
      }
      else {
        local_40 = 0x3000300030003;
        iVar17 = 3;
        iVar18 = 3;
      }
      iVar25 = (int)*(char *)(*(int *)(param_1 + 0xc00) + iVar12);
      iVar26 = *(char *)(*(int *)(param_1 + 0xc00) + param_2) + iVar25 + 1 >> 1;
      iVar14 = iVar26 + iVar21;
      if ((&UNK_00444b24)[iVar26 + iVar16] != '\0' && (&DAT_00444a88)[iVar14] != '\0') {
        local_43 = (&DAT_00444a68)[iVar18 + iVar14 * 4 + 0x158];
        local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar14 * 4 + 0x158];
        local_41 = (&DAT_00444a68)[iVar17 + iVar14 * 4 + 0x158];
        local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar14 * 4 + 0x158];
        (**(code **)(param_1 + 0x234))
                  (iVar27,param_7 << 1,(&DAT_00444a88)[iVar14],(&UNK_00444b24)[iVar26 + iVar16],
                   &local_44);
        iVar25 = (int)*(char *)(*(int *)(param_1 + 0xc00) + iVar12);
      }
      if (iVar23 != 0) {
        iVar14 = (int)((uint)*(byte *)(iVar25 + param_1 + 0x1b1c) + *(int *)(param_1 + 0xe90) + 1)
                 >> 1;
        iVar25 = (int)((uint)*(byte *)(iVar25 + param_1 + 0x1ac4) + *(int *)(param_1 + 0xe8c) + 1)
                 >> 1;
        if (local_9c == 3) {
          iVar26 = iVar25 + iVar21;
          if ((&UNK_00444b24)[iVar25 + iVar16] != '\0' && (&DAT_00444a88)[iVar26] != '\0') {
            local_43 = (&DAT_00444a68)[iVar18 + iVar26 * 4 + 0x158];
            local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar26 * 4 + 0x158];
            local_41 = (&DAT_00444a68)[iVar17 + iVar26 * 4 + 0x158];
            local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar26 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))
                      (iVar29,iVar11,(&DAT_00444a88)[iVar26],(&UNK_00444b24)[iVar25 + iVar16],
                       &local_44);
          }
          iVar25 = iVar14 + iVar21;
          if ((&UNK_00444b24)[iVar14 + iVar16] != '\0' && (&DAT_00444a88)[iVar25] != '\0') {
            local_41 = (&DAT_00444a68)[iVar17 + iVar25 * 4 + 0x158];
            local_43 = (&DAT_00444a68)[iVar18 + iVar25 * 4 + 0x158];
            local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar25 * 4 + 0x158];
            local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar25 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))
                      (local_a4,iVar11,(&DAT_00444a88)[iVar25],(&UNK_00444b24)[iVar14 + iVar16],
                       &local_44);
          }
        }
        else {
          iVar26 = iVar25 + iVar21;
          if ((&UNK_00444b24)[iVar25 + iVar16] != '\0' && (&DAT_00444a88)[iVar26] != '\0') {
            local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar26 * 4 + 0x158] + '\x01';
            local_43 = (&DAT_00444a68)[iVar18 + iVar26 * 4 + 0x158] + '\x01';
            local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar26 * 4 + 0x158] + '\x01';
            local_41 = (&DAT_00444a68)[iVar17 + iVar26 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x24c))
                      (iVar29,iVar11,(&DAT_00444a88)[iVar26],(&UNK_00444b24)[iVar25 + iVar16],
                       &local_44);
          }
          iVar25 = iVar14 + iVar21;
          if ((&UNK_00444b24)[iVar14 + iVar16] != '\0' && (&DAT_00444a88)[iVar25] != '\0') {
            local_43 = (&DAT_00444a68)[iVar18 + iVar25 * 4 + 0x158] + '\x01';
            local_41 = (&DAT_00444a68)[iVar17 + iVar25 * 4 + 0x158] + '\x01';
            local_44 = (&DAT_00444a68)[(int)(short)local_40 + iVar25 * 4 + 0x158] + '\x01';
            local_42 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar25 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x24c))
                      (local_a4,iVar11,(&DAT_00444a88)[iVar25],(&UNK_00444b24)[iVar14 + iVar16],
                       &local_44);
          }
        }
      }
      local_a4 = local_a4 + param_8;
      iVar12 = iVar12 + *(int *)(param_1 + 0x66c8c);
      iVar29 = iVar29 + param_8;
      iVar27 = iVar27 + param_7;
      if (local_90 == 1) break;
      local_90 = 1;
    }
  }
LAB_0012147c:
  if (local_8c == 1) {
    return;
  }
LAB_00121484:
  local_64 = uVar28 & 0x18;
  pcVar31 = (char *)(param_1 + 0x104c);
  uVar13 = 1;
  local_a4 = param_8 * 4;
  local_a0 = param_8 * 2;
  do {
    uVar5 = local_40;
    param_4 = param_4 + param_7 * 4;
    uVar24 = uVar28 & uVar13 << 0x18;
    if (((uint)(local_9c != 2) & uVar24 >> 0x18) == 0) {
      if ((uVar28 & 7) == 0) {
        if ((uVar13 & local_68) == 0) {
          if (local_64 != 0) {
            iVar29 = uVar13 * 8 + 0xc;
            iVar11 = uVar13 * 8 + 4;
            sVar8 = FUN_00120b3c(param_1,iVar29,iVar11,uVar22);
            iVar27 = (int)sVar8;
            local_40 = CONCAT62(CONCAT42(CONCAT22(sVar8,sVar8),sVar8),sVar8);
            goto LAB_001217f2;
          }
          iVar29 = uVar13 * 8;
          if (*pcVar31 == '\0' && pcVar31[8] == '\0') {
            sVar8 = FUN_00120b3c(param_1,iVar29 + 0xc,iVar29 + 4,uVar22);
            uVar5 = local_40;
            iVar11 = (int)sVar8;
            local_40 = CONCAT62(local_40._2_6_,sVar8);
            if (pcVar31[1] == '\0' && pcVar31[9] == '\0') goto LAB_001225ce;
            local_40._4_4_ = SUB84(uVar5,4);
            local_40._0_4_ = CONCAT22(2,sVar8);
            if (pcVar31[2] == '\0' && pcVar31[10] == '\0') {
              local_90 = 2;
              iVar12 = iVar11 + 2;
              goto LAB_00121d96;
            }
            iVar12 = iVar11 + 4;
            local_40._6_2_ = SUB82(uVar5,6);
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
            if (pcVar31[3] == '\0' && pcVar31[0xb] == '\0') {
              local_90 = 2;
              iVar27 = 2;
              goto LAB_00121dbc;
            }
LAB_00122e0a:
            iVar27 = 2;
            local_90 = 2;
          }
          else {
            iVar11 = 2;
            local_40 = CONCAT62(local_40._2_6_,2);
            if (!(pcVar31[9] == '\0' && pcVar31[1] == '\0')) {
              local_40._4_4_ = SUB84(uVar5,4);
              local_40 = CONCAT44(local_40._4_4_,0x20002);
              if (pcVar31[10] == '\0' && pcVar31[2] == '\0') {
                iVar12 = 4;
                local_90 = 2;
LAB_00121d96:
                sVar8 = FUN_00120b3c(param_1,iVar29 + 0xe,iVar29 + 6,uVar22);
                iVar27 = (int)sVar8;
                local_40._0_6_ = CONCAT24(sVar8,(undefined4)local_40);
                iVar12 = iVar12 + iVar27;
                if (pcVar31[0xb] == '\0' && pcVar31[3] == '\0') goto LAB_00121dbc;
                goto LAB_0012184a;
              }
              local_40._6_2_ = SUB82(uVar5,6);
              local_40 = CONCAT26(local_40._6_2_,0x200020002);
              if (!(pcVar31[3] == '\0' && pcVar31[0xb] == '\0')) goto LAB_00121844;
              iVar12 = 6;
              iVar27 = 2;
              local_90 = 2;
LAB_00121dbc:
              sVar8 = FUN_00120b3c(param_1,iVar29 + 0xf,iVar29 + 7,uVar22);
              iVar29 = (int)sVar8;
              local_40 = CONCAT26(sVar8,(uint6)local_40);
              goto LAB_00121850;
            }
LAB_001225ce:
            sVar8 = FUN_00120b3c(param_1,iVar29 + 0xd,iVar29 + 5,uVar22);
            uVar5 = local_40;
            local_90 = (int)sVar8;
            local_40._0_4_ = CONCAT22(sVar8,(short)local_40);
            if (!(pcVar31[2] != '\0' || pcVar31[10] != '\0')) {
              iVar12 = local_90 + iVar11;
              goto LAB_00121d96;
            }
            iVar27 = 2;
            iVar11 = (int)(short)local_40;
            local_40._6_2_ = SUB82(uVar5,6);
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
            iVar12 = local_90 + iVar11;
            if (pcVar31[0xb] == '\0' && pcVar31[3] == '\0') {
              iVar12 = iVar12 + 2;
              goto LAB_00121dbc;
            }
LAB_00122618:
            iVar27 = 2;
            iVar12 = iVar12 + 2;
          }
LAB_0012184a:
          iVar29 = 2;
          local_40 = CONCAT26(2,(uint6)local_40);
        }
        else {
          iVar29 = uVar13 * 8 + 0xc;
          iVar11 = uVar13 * 8 + 4;
          local_40 = 0;
          iVar27 = 0;
LAB_001217f2:
          uVar7 = local_40._4_4_;
          sVar8 = local_40._4_2_;
          uVar10 = local_40._6_2_;
          if (*(char *)(iVar11 + param_1 + 0x1040) == '\0' &&
              *(char *)(iVar29 + param_1 + 0x1040) == '\0') {
            iVar11 = iVar27;
            if (pcVar31[1] == '\0' && pcVar31[9] == '\0') goto LAB_0012261e;
            iVar11 = (int)(short)local_40;
            local_40._0_4_ = CONCAT22(2,(short)local_40);
            local_40 = CONCAT44(uVar7,(undefined4)local_40);
            if (!(pcVar31[10] != '\0' || pcVar31[2] != '\0')) {
              iVar27 = (int)sVar8;
              iVar12 = iVar11 + 2;
              local_90 = 2;
              goto LAB_00122634;
            }
            iVar12 = iVar11 + 4;
            local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
            local_40 = CONCAT26(uVar10,(uint6)local_40);
            if (pcVar31[3] != '\0' || pcVar31[0xb] != '\0') goto LAB_00122e0a;
LAB_001225c0:
            iVar29 = (int)local_40._6_2_;
            iVar27 = 2;
            local_90 = 2;
          }
          else {
            iVar11 = 2;
            local_40 = CONCAT62(local_40._2_6_,2);
            if (pcVar31[9] == '\0' && pcVar31[1] == '\0') {
LAB_0012261e:
              if (!(pcVar31[2] == '\0' && pcVar31[10] == '\0')) {
                iVar27 = 2;
                iVar11 = (int)(short)local_40;
                local_90 = (int)local_40._2_2_;
                local_40._0_6_ = CONCAT24(2,(undefined4)local_40);
                if (pcVar31[0xb] != '\0' || pcVar31[3] != '\0') {
                  iVar12 = local_90 + iVar11;
                  goto LAB_00122618;
                }
                iVar29 = (int)local_40._6_2_;
                iVar12 = local_90 + iVar11 + 2;
                goto LAB_00121850;
              }
              local_90 = (int)local_40._2_2_;
              iVar12 = local_90 + iVar11;
            }
            else {
              local_40 = CONCAT44(uVar7,0x20002);
              if (!(pcVar31[10] == '\0' && pcVar31[2] == '\0')) {
                local_40 = CONCAT26(uVar10,0x200020002);
                if (pcVar31[3] != '\0' || pcVar31[0xb] != '\0') {
LAB_00121844:
                  iVar11 = 2;
                  iVar12 = 6;
                  iVar27 = 2;
                  local_90 = 2;
                  goto LAB_0012184a;
                }
                iVar12 = 6;
                goto LAB_001225c0;
              }
              iVar27 = (int)sVar8;
              iVar12 = 4;
              local_90 = 2;
            }
LAB_00122634:
            if (pcVar31[3] != '\0' || pcVar31[0xb] != '\0') {
              iVar12 = iVar12 + iVar27;
              goto LAB_0012184a;
            }
            iVar29 = (int)local_40._6_2_;
            iVar12 = iVar12 + iVar27;
          }
        }
LAB_00121850:
        if (iVar29 + iVar12 == 0) goto LAB_001217a6;
      }
      else {
        iVar29 = 3;
        iVar27 = 3;
        iVar11 = 3;
        local_90 = 3;
        local_40 = 0x3000300030003;
      }
      iVar12 = (int)*(char *)(*(int *)(param_1 + 0xc00) + param_2);
      if (local_9c == 2) {
        if ((uVar24 & 0x1000000) == 0) {
          iVar17 = iVar21 + iVar12;
          if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && (&DAT_00444a88)[iVar17] != '\0') {
            local_42 = (&DAT_00444a68)[iVar27 + iVar17 * 4 + 0x158];
            local_43 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158];
            local_41 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158];
            local_44 = (&DAT_00444a68)[iVar11 + iVar17 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))
                      (param_4,param_7,(&DAT_00444a88)[iVar17],(&UNK_00444b24)[iVar12 + iVar16],
                       &local_44);
          }
        }
        if (iVar23 != 0) {
          iVar12 = *(int *)(param_1 + 0xe8c) + iVar21;
          if ((&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16] != '\0' &&
              (&DAT_00444a88)[iVar12] != '\0') {
            local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158] + '\x01';
            local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158] + '\x01';
            local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158] + '\x01';
            local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x24c))
                      (param_5 + local_a4,param_8,(&DAT_00444a88)[iVar12],
                       (&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16],&local_44);
          }
          iVar12 = iVar21 + *(int *)(param_1 + 0xe90);
          cVar15 = (&DAT_00444a88)[iVar12];
          cVar19 = (&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe90)];
          if (cVar19 != '\0' && cVar15 != '\0') {
            local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
            local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
            local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
            local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158];
            iVar27 = local_a4;
LAB_0012179a:
            local_41 = local_41 + '\x01';
            local_42 = local_42 + '\x01';
            local_43 = local_43 + '\x01';
            local_44 = local_44 + '\x01';
            (**(code **)(param_1 + 0x24c))(param_6 + iVar27,param_8,cVar15,cVar19,&local_44);
          }
        }
      }
      else {
        iVar17 = iVar12 + iVar21;
        if ((&UNK_00444b24)[iVar12 + iVar16] != '\0' && (&DAT_00444a88)[iVar17] != '\0') {
          local_42 = (&DAT_00444a68)[iVar27 + iVar17 * 4 + 0x158];
          local_43 = (&DAT_00444a68)[local_90 + iVar17 * 4 + 0x158];
          local_41 = (&DAT_00444a68)[iVar29 + iVar17 * 4 + 0x158];
          local_44 = (&DAT_00444a68)[iVar11 + iVar17 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4,param_7,(&DAT_00444a88)[iVar17],(&UNK_00444b24)[iVar12 + iVar16],
                     &local_44);
        }
        if (iVar23 != 0) {
          if (local_9c == 3) {
            iVar12 = iVar21 + *(int *)(param_1 + 0xe8c);
            if ((&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe8c)] != '\0' &&
                (&DAT_00444a88)[iVar12] != '\0') {
              local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
              local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))
                        (param_5 + local_a4,param_8,(&DAT_00444a88)[iVar12],
                         (&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe8c)],&local_44);
            }
            iVar12 = iVar21 + *(int *)(param_1 + 0xe90);
            if ((&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe90)] != '\0' &&
                (&DAT_00444a88)[iVar12] != '\0') {
              local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
              local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))
                        (param_6 + local_a4,param_8,(&DAT_00444a88)[iVar12],
                         (&UNK_00444b24)[iVar16 + *(int *)(param_1 + 0xe90)],&local_44);
            }
          }
          else if ((uVar13 & 1) == 0) {
            iVar12 = iVar21 + *(int *)(param_1 + 0xe8c);
            if ((&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16] != '\0' &&
                (&DAT_00444a88)[iVar12] != '\0') {
              local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158] + '\x01';
              local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158] + '\x01';
              local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158] + '\x01';
              local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x24c))
                        (param_5 + local_a0,param_8,(&DAT_00444a88)[iVar12],
                         (&UNK_00444b24)[*(int *)(param_1 + 0xe8c) + iVar16],&local_44);
            }
            iVar12 = iVar21 + *(int *)(param_1 + 0xe90);
            cVar19 = (&UNK_00444b24)[*(int *)(param_1 + 0xe90) + iVar16];
            cVar15 = (&DAT_00444a88)[iVar12];
            if (cVar19 != '\0' && cVar15 != '\0') {
              local_42 = (&DAT_00444a68)[iVar27 + iVar12 * 4 + 0x158];
              local_43 = (&DAT_00444a68)[local_90 + iVar12 * 4 + 0x158];
              local_44 = (&DAT_00444a68)[iVar11 + iVar12 * 4 + 0x158];
              local_41 = (&DAT_00444a68)[iVar29 + iVar12 * 4 + 0x158];
              iVar27 = local_a0;
              goto LAB_0012179a;
            }
          }
        }
      }
    }
LAB_001217a6:
    uVar13 = uVar13 + 1;
    pcVar31 = pcVar31 + 8;
    local_a4 = local_a4 + param_8 * 4;
    local_a0 = local_a0 + param_8 * 2;
    if ((int)local_8c <= (int)uVar13) {
      return;
    }
  } while( true );
}
