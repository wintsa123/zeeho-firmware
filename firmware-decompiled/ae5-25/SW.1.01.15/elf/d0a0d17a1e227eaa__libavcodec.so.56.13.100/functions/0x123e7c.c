// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00120cc8、CONCAT71、CONCAT53、SUB85、CONCAT43，操作全局量 DAT_0002afcc、DAT_00444e48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00123e7c
// 地址：0x123e7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00123e7c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined1 uVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  char cVar21;
  code *pcVar22;
  int iVar23;
  undefined *puVar24;
  int iVar25;
  char cVar26;
  uint uVar27;
  undefined8 *local_b4;
  int local_b0;
  short *local_8c;
  int local_7c;
  char local_74;
  char local_73;
  char local_72;
  char local_71;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;

  pcVar22 = *(code **)(param_1 + 0x264);
  if ((pcVar22 == (code *)0x0) || (*(int *)(param_1 + 0x1b74) != 0)) {
    FUN_00120cc8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc00);
  if (*(int *)(param_1 + 0xe88) == 0) {
    iVar5 = *(int *)(param_1 + 0x66c94);
    iVar23 = (int)*(char *)(iVar4 + *(int *)(param_1 + 0xee4));
    iVar6 = (int)*(char *)(iVar4 + iVar5);
    iVar25 = (int)*(char *)(iVar4 + iVar5 + -1);
    iVar18 = *(int *)(param_1 + 0x188c) + -8;
    uVar19 = (uint)*(byte *)(param_1 + iVar6 + 0x1ac4);
    uVar20 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar5 * 4);
    iVar13 = *(int *)(param_1 + 0x66ca4) + 0x34 + iVar18 * -6;
    iVar14 = *(int *)(param_1 + 0x13f8);
    iVar8 = (int)(*(byte *)(param_1 + iVar23 + 0x1ac4) + uVar19 + 1) >> 1;
    iVar4 = iVar23 + iVar6 + 1 >> 1;
    uVar15 = *(uint *)(param_1 + 0xef8);
    local_b0 = *(int *)(param_1 + 0x66ca0) + 0x34 + iVar18 * -6;
    iVar18 = (int)(*(byte *)(param_1 + iVar25 + 0x1ac4) + uVar19 + 1) >> 1;
    uVar27 = *(uint *)(param_1 + 0xf00);
    iVar5 = iVar25 + iVar6 + 1 >> 1;
    if ((uVar20 & 7) != 0) {
      if (*(int *)(&DAT_0002afcc + param_1) == 3) {
        local_8c = (short *)&DAT_00444e48;
      }
      else {
        local_8c = &DAT_00444e40;
      }
      if ((uVar27 != 0) &&
         ((&DAT_00444a68)[iVar13 + iVar5 + 0xbc] != '\0' &&
          (&DAT_00444a68)[local_b0 + iVar5 + 0x20] != '\0')) {
        (**(code **)(param_1 + 0x244))(param_4,param_7);
      }
      if ((uVar20 & 0x1000000) == 0) {
        local_7c = iVar6 + local_b0;
        cVar26 = (&DAT_00444a88)[local_7c];
        cVar12 = (&DAT_00444a68)[iVar6 + iVar13 + 0xbc];
        bVar1 = cVar26 == '\0' || cVar12 == '\0';
        if (bVar1) {
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar4 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar4];
            if (cVar10 != '\0' && cVar17 != '\0') goto LAB_0012661a;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[local_7c * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 4,param_7,cVar26,cVar12,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 8,param_7,cVar26,cVar12,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 0xc,param_7,cVar26,cVar12,&local_70);
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar4 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar4];
            if (cVar10 != '\0' && cVar17 != '\0') {
LAB_0012661a:
              uVar2 = local_70;
              iVar4 = local_b0 + iVar4;
              if (*local_8c < 4) {
                uVar16 = (&DAT_00444a68)[(int)*local_8c + iVar4 * 4 + 0x158];
                local_70 = (ulonglong)(byte)(&DAT_00444a68)[(int)local_8c[2] + iVar4 * 4 + 0x158] <<
                           0x10;
                local_70 = CONCAT71(local_70._1_7_,uVar16);
                uVar3 = local_70;
                local_70._4_4_ = SUB84(uVar2,4);
                local_70._0_3_ = (int3)uVar3;
                local_70._0_4_ =
                     CONCAT13((&DAT_00444a68)[(int)local_8c[3] + iVar4 * 4 + 0x158],(int3)local_70);
                local_70._0_2_ =
                     CONCAT11((&DAT_00444a68)[(int)local_8c[1] + iVar4 * 4 + 0x158],uVar16);
                (**(code **)(param_1 + 0x234))(param_4,param_7,cVar10,cVar17,&local_70);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_4,param_7);
              }
              if (bVar1) goto LAB_00126708;
            }
            local_7c = local_7c * 4;
            uVar16 = (&DAT_00444bc3)[local_7c];
          }
          uVar2 = local_70;
          local_b4 = &local_70;
          iVar4 = param_4 + param_7 * 8;
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_4 + param_7 * 4,param_7,cVar26,cVar12,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(iVar4,param_7,cVar26,cVar12,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(iVar4 + param_7 * 4,param_7,cVar26,cVar12,local_b4);
        }
      }
      else {
        local_7c = iVar6 + local_b0;
        cVar26 = (&DAT_00444a88)[local_7c];
        cVar12 = (&DAT_00444a68)[iVar6 + iVar13 + 0xbc];
        bVar1 = cVar26 == '\0' || cVar12 == '\0';
        if (bVar1) {
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar4 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar4];
            if (cVar10 != '\0' && cVar17 != '\0') goto LAB_001246e2;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[local_7c * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 8,param_7,cVar26,cVar12,&local_70);
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar4 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar4];
            if (cVar10 != '\0' && cVar17 != '\0') {
LAB_001246e2:
              uVar2 = local_70;
              iVar4 = local_b0 + iVar4;
              if (*local_8c < 4) {
                uVar16 = (&DAT_00444a68)[(int)*local_8c + iVar4 * 4 + 0x158];
                local_70 = (ulonglong)(byte)(&DAT_00444a68)[(int)local_8c[2] + iVar4 * 4 + 0x158] <<
                           0x10;
                local_70 = CONCAT71(local_70._1_7_,uVar16);
                uVar3 = local_70;
                local_70._4_4_ = SUB84(uVar2,4);
                local_70._0_3_ = (int3)uVar3;
                local_70._0_4_ =
                     CONCAT13((&DAT_00444a68)[(int)local_8c[3] + iVar4 * 4 + 0x158],(int3)local_70);
                local_70._0_2_ =
                     CONCAT11((&DAT_00444a68)[(int)local_8c[1] + iVar4 * 4 + 0x158],uVar16);
                (**(code **)(param_1 + 0x234))(param_4,param_7,cVar10,cVar17,&local_70);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_4,param_7);
              }
              if (bVar1) goto LAB_00126708;
            }
            local_7c = local_7c * 4;
            uVar16 = (&DAT_00444bc3)[local_7c];
          }
          uVar2 = local_70;
          local_b4 = &local_70;
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_4 + param_7 * 8,param_7,cVar26,cVar12,local_b4);
        }
      }
LAB_00126708:
      if (iVar14 == 0) {
        return;
      }
      if (iVar14 == 3) {
        if (uVar27 != 0) {
          cVar26 = (&DAT_00444a88)[local_b0 + iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar18];
          if (cVar12 != '\0' && cVar26 != '\0') {
            (**(code **)(param_1 + 0x244))(param_5,param_7,cVar26,cVar12);
            (**(code **)(param_1 + 0x244))(param_6,param_7,cVar26,cVar12);
          }
        }
        if ((uVar20 & 0x1000000) == 0) {
          iVar4 = uVar19 + local_b0;
          cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
          cVar12 = (&DAT_00444a88)[iVar4];
          bVar1 = cVar12 == '\0' || cVar26 == '\0';
          if (bVar1) {
            if (uVar15 == 0) {
              return;
            }
            cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar10 == '\0' || cVar17 == '\0') {
              return;
            }
          }
          else {
            uVar16 = (&DAT_00444bc3)[iVar4 * 4];
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 4,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 4,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 0xc,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 0xc,param_7,cVar12,cVar26,&local_70);
            if (uVar15 == 0) goto LAB_00127f9e;
            cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar17 == '\0' || cVar10 == '\0') goto LAB_00128cec;
          }
          uVar2 = local_70;
          local_b0 = local_b0 + iVar8;
          if (*local_8c < 4) {
            local_70._0_2_ =
                 CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158],
                          (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]);
            local_70._4_4_ = SUB84(uVar2,4);
            local_70._0_3_ =
                 CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
            local_70 = CONCAT53(CONCAT41(local_70._4_4_,
                                         (&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158]),
                                (int3)local_70);
            (**(code **)(param_1 + 0x234))(param_5,param_7,cVar10,cVar17,&local_70);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_5,param_7,cVar10,cVar17);
          }
          if (*local_8c < 4) {
            local_70._0_4_ =
                 CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158],
                          CONCAT21(CONCAT11((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158]
                                            ,(&DAT_00444a68)
                                             [(int)local_8c[1] + local_b0 * 4 + 0x158]),
                                   (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]));
            (**(code **)(param_1 + 0x234))(param_6,param_7,cVar10,cVar17,&local_70);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_6,param_7,cVar10,cVar17);
          }
          if (bVar1) {
            return;
          }
          goto LAB_00127a18;
        }
        iVar4 = uVar19 + local_b0;
        cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
        cVar12 = (&DAT_00444a88)[iVar4];
        bVar1 = cVar12 == '\0' || cVar26 == '\0';
        if (bVar1) {
          if (uVar15 == 0) {
            return;
          }
          cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar17 == '\0' || cVar10 == '\0') {
            return;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[iVar4 * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar12,cVar26,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar12,cVar26,&local_70);
          if (uVar15 == 0) goto LAB_00127f8e;
          cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar17 == '\0' || cVar10 == '\0') goto LAB_00128cda;
        }
        uVar2 = local_70;
        local_b0 = local_b0 + iVar8;
        if (*local_8c < 4) {
          local_70._0_2_ =
               CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158],
                        (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
          local_70 = CONCAT53(CONCAT41(local_70._4_4_,
                                       (&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158]),
                              (int3)local_70);
          (**(code **)(param_1 + 0x234))(param_5,param_7,cVar10,cVar17,&local_70);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_5,param_7,cVar10,cVar17);
        }
        uVar2 = local_70;
        if (*local_8c < 4) {
          local_70._0_3_ =
               (uint3)(byte)(&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] << 8;
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ =
               CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158],(int3)local_70);
          uVar2 = local_70;
          local_70 = CONCAT71(local_70._1_7_,(&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158])
          ;
          uVar3 = local_70;
          local_70._3_5_ = SUB85(uVar2,3);
          local_70._0_2_ = (short)uVar3;
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
          (**(code **)(param_1 + 0x234))(param_6,param_7,cVar10,cVar17,&local_70);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_6,param_7,cVar10,cVar17);
        }
        if (bVar1) {
          return;
        }
        goto LAB_00127052;
      }
      if (iVar14 == 2) {
        if (uVar27 != 0) {
          cVar26 = (&DAT_00444a88)[local_b0 + iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar18];
          if (cVar12 != '\0' && cVar26 != '\0') {
            (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
            (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
          }
        }
        uVar2 = local_70;
        iVar4 = uVar19 + local_b0;
        cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
        cVar12 = (&DAT_00444a88)[iVar4];
        if (cVar12 != '\0' && cVar26 != '\0') {
          cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
          local_70._0_2_ = CONCAT11(cVar17,cVar17);
          local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
          (**(code **)(param_1 + 0x250))(param_5 + 4,param_8,cVar12,cVar26,&local_70);
          local_70._0_2_ = CONCAT11(cVar17,cVar17);
          local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
          local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
          (**(code **)(param_1 + 0x250))(param_6 + 4,param_8,cVar12,cVar26,&local_70);
          if (uVar15 != 0) {
            cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar10 != '\0' && cVar21 != '\0') goto LAB_001273d0;
          }
          goto LAB_001277f4;
        }
        if (uVar15 == 0) {
          return;
        }
        cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
        cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
        if (cVar10 == '\0' || cVar21 == '\0') {
          return;
        }
LAB_001273d0:
        uVar2 = local_70;
        local_b0 = local_b0 + iVar8;
        if (*local_8c < 4) {
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158] + '\x01',
                        CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] + '\x01',
                                 (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01'));
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ =
               CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                        (int3)local_70);
          (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar21,cVar10,&local_70);
        }
        else {
          (**(code **)(param_1 + 600))(param_5,param_8,cVar21,cVar10);
        }
        if (*local_8c < 4) {
          local_70 = CONCAT71(CONCAT43(local_70._4_4_,
                                       CONCAT12((&DAT_00444a68)
                                                [(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                                                CONCAT11((&DAT_00444a68)
                                                         [(int)local_8c[2] + local_b0 * 4 + 0x158] +
                                                         '\x01',(&DAT_00444a68)
                                                                [(int)local_8c[1] + local_b0 * 4 +
                                                                 0x158] + '\x01'))),
                              (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01');
          (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar21,cVar10,&local_70);
        }
        else {
          (**(code **)(param_1 + 600))(param_6,param_8,cVar21,cVar10);
        }
        if (cVar12 == '\0' || cVar26 == '\0') {
          return;
        }
        goto LAB_001274a8;
      }
      if (uVar27 != 0) {
        cVar26 = (&DAT_00444a88)[local_b0 + iVar18];
        cVar12 = (&UNK_00444b24)[iVar13 + iVar18];
        if (cVar12 != '\0' && cVar26 != '\0') {
          (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
          (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
        }
      }
      uVar2 = local_70;
      iVar4 = uVar19 + local_b0;
      cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
      cVar12 = (&DAT_00444a88)[iVar4];
      if (cVar12 != '\0' && cVar26 != '\0') {
        cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._4_4_ = SUB84(uVar2,4);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x250))(param_5 + 4,param_8,cVar12,cVar26,&local_70);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x250))(param_6 + 4,param_8,cVar12,cVar26,&local_70);
        if (uVar15 != 0) {
          cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar10 != '\0' && cVar21 != '\0') goto LAB_00126816;
        }
        goto LAB_00126e78;
      }
      if (uVar15 == 0) {
        return;
      }
      cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
      cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
      if (cVar10 == '\0' || cVar21 == '\0') {
        return;
      }
LAB_00126816:
      uVar2 = local_70;
      local_b0 = local_b0 + iVar8;
      if (*local_8c < 4) {
        local_70._0_3_ =
             CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158] + '\x01',
                      CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] + '\x01',
                               (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01'));
        local_70._4_4_ = SUB84(uVar2,4);
        local_70._0_4_ =
             CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                      (int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar21,cVar10,&local_70);
      }
      else {
        (**(code **)(param_1 + 600))(param_5,param_8,cVar21,cVar10);
      }
      if (*local_8c < 4) {
        local_70 = CONCAT71(CONCAT43(local_70._4_4_,
                                     CONCAT12((&DAT_00444a68)
                                              [(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                                              CONCAT11((&DAT_00444a68)
                                                       [(int)local_8c[2] + local_b0 * 4 + 0x158] +
                                                       '\x01',(&DAT_00444a68)
                                                              [(int)local_8c[1] + local_b0 * 4 +
                                                               0x158] + '\x01'))),
                            (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01');
        (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar21,cVar10,&local_70);
      }
      else {
        (**(code **)(param_1 + 600))(param_6,param_8,cVar21,cVar10);
      }
      if (cVar12 == '\0' || cVar26 == '\0') {
        return;
      }
      goto LAB_00126d10;
    }
    if (((uVar20 & 0x1000000) == 0) || (iVar14 == 3 || (*(uint *)(param_1 + 0x66944) & 7) != 7)) {
      uVar11 = ((int)(uVar20 * 0x14000000) >> 0x1f) * -3 | (int)uVar20 >> 4;
      uVar9 = (int)uVar20 >> 3 & 1;
      if ((*(uint *)(param_1 + 0x66944) & 0xf) != 0) {
        uVar9 = 0;
      }
      iVar23 = uVar9 * -3 + 4;
      (*pcVar22)(&local_70,param_1 + 0x1040,param_1 + 0x1200,param_1 + 0x10c0,
                 *(int *)(&DAT_00030704 + param_1) == 2,iVar23,((int)uVar20 >> 0x18) + 1,
                 ((int)uVar11 >> 1 & (int)(uVar27 * 5) >> 5 & 1U) * 3,uVar11,
                 *(int *)(&DAT_0002afcc + param_1) != 3);
    }
    else {
      iVar23 = 4;
      local_70 = 0x2000200020002;
      local_60 = 0x2000200020002;
      local_50 = 0x2000200020002;
      local_40 = 0x2000200020002;
    }
    if ((uVar27 & 7) == 0) {
      if ((uVar15 & 7) != 0) goto LAB_00124b7e;
LAB_00124b96:
      if (uVar27 != 0) {
        if (local_70._4_4_ != 0 || (int)local_70 != 0) goto LAB_001242f0;
      }
    }
    else {
      local_70 = 0x4000400040004;
      if ((uVar15 & 7) != 0) {
LAB_00124b7e:
        local_50 = 0x3000300030003;
        if (*(int *)(&DAT_0002afcc + param_1) == 3) {
          local_50 = 0x4000400040004;
        }
        goto LAB_00124b96;
      }
LAB_001242f0:
      iVar25 = iVar5 + local_b0;
      if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar25] != '\0') {
        if ((short)local_70 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar25 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar25 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar25 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar25 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4,param_7,(&DAT_00444a88)[iVar25],(&UNK_00444b24)[iVar5 + iVar13],
                     &local_74);
        }
        else {
          (**(code **)(param_1 + 0x244))(param_4,param_7);
        }
      }
      if (iVar14 != 0) {
        if (iVar14 == 3) {
          iVar5 = local_b0 + iVar18;
          cVar26 = (&DAT_00444a88)[iVar5];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar18];
          if (cVar12 != '\0' && cVar26 != '\0') {
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar5 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar5 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar5 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar5 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_5,param_7,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x244))(param_5,param_7,cVar26,cVar12);
            }
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar5 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar5 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar5 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar5 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_6,param_7,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x244))(param_6,param_7,cVar26,cVar12);
            }
          }
        }
        else {
          iVar5 = local_b0 + iVar18;
          cVar26 = (&DAT_00444a88)[iVar5];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar18];
          if (cVar12 != '\0' && cVar26 != '\0') {
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar5 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar5 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar5 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar5 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_5,param_8,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
            }
            if ((short)local_70 < 4) {
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar5 * 4 + 0x158] + '\x01';
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar5 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar5 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar5 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_6,param_8,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
            }
          }
        }
      }
    }
    if (iVar23 == 1) {
      if (uVar15 == 0) {
        return;
      }
      if (local_50._4_4_ == 0 && (int)local_50 == 0) {
        return;
      }
      iVar18 = iVar4 + local_b0;
      if ((&UNK_00444b24)[iVar4 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
        if ((short)local_50 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar18 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar18 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar18 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar18 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar4 + iVar13],
                     &local_74);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_4,param_7);
        }
      }
      if (iVar14 == 0) {
        return;
      }
      if (iVar14 == 3) {
        local_b0 = local_b0 + iVar8;
        cVar26 = (&DAT_00444a88)[local_b0];
        cVar12 = (&UNK_00444b24)[iVar8 + iVar13];
        if (cVar12 == '\0' || cVar26 == '\0') {
          return;
        }
        if ((short)local_50 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
        }
        uVar2 = local_50;
        goto joined_r0x001289ce;
      }
      local_b0 = local_b0 + iVar8;
      cVar26 = (&DAT_00444a88)[local_b0];
      cVar12 = (&UNK_00444b24)[iVar8 + iVar13];
      if (cVar12 == '\0' || cVar26 == '\0') {
        return;
      }
      if ((short)local_50 < 4) {
        local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158] + '\x01';
        local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158] + '\x01';
        (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
      }
      else {
        (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
      }
      uVar2 = local_50;
      goto joined_r0x00125246;
    }
    if ((uVar20 & 0x1000000) == 0) {
      if (local_64 != 0 || local_68 != 0) {
        iVar18 = iVar6 + local_b0;
        if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar18 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar18 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar18 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar18 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 4,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar6 + iVar13],
                     &local_74);
        }
        if (iVar14 == 3) {
          iVar18 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar18 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 4,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar18 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 4,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (local_60._4_4_ != 0 || (int)local_60 != 0) {
        iVar18 = iVar6 + local_b0;
        if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 8,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar6 + iVar13],
                     &local_74);
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar18 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar18];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar26,cVar12,&local_74);
            }
          }
          else {
            iVar18 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar18];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_5 + 4,param_8,cVar26,cVar12,&local_74);
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158] + '\x01';
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_6 + 4,param_8,cVar26,cVar12,&local_74);
            }
          }
        }
      }
      if (local_54 != 0 || local_58 != 0) {
        iVar18 = iVar6 + local_b0;
        if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar18 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar18 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar18 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar18 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 0xc,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar6 + iVar13],
                     &local_74);
        }
        if (iVar14 == 3) {
          iVar18 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar18 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 0xc,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar18 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 0xc,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (uVar15 != 0) {
        if (local_50._4_4_ != 0 || (int)local_50 != 0) {
          iVar18 = iVar4 + local_b0;
          if ((&UNK_00444b24)[iVar4 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
            if ((short)local_50 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar18 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar18 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar18 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar18 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))
                        (param_4,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar4 + iVar13],
                         &local_74);
            }
            else {
              (**(code **)(param_1 + 0x240))(param_4,param_7);
            }
          }
          if (iVar14 != 0) {
            if (iVar14 == 3) {
              iVar4 = local_b0 + iVar8;
              cVar26 = (&DAT_00444a88)[iVar4];
              cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
              if (cVar12 != '\0' && cVar26 != '\0') {
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                  (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
                }
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                  (**(code **)(param_1 + 0x234))(param_6,param_7,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 0x240))(param_6,param_7,cVar26,cVar12);
                }
              }
            }
            else {
              iVar4 = local_b0 + iVar8;
              cVar26 = (&DAT_00444a88)[iVar4];
              cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
              if (cVar12 != '\0' && cVar26 != '\0') {
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                  (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
                }
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                  (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 600))(param_6,param_8,cVar26,cVar12);
                }
              }
            }
          }
        }
      }
      if (local_44 != 0 || local_48 != 0) {
        iVar4 = iVar6 + local_b0;
        iVar18 = param_7 * 4;
        if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4 + iVar18,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar6 + iVar13]
                     ,&local_74);
        }
        if (iVar14 == 3) {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))(param_5 + iVar18,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))(param_6 + iVar18,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (local_40._4_4_ != 0 || (int)local_40 != 0) {
        iVar4 = iVar6 + local_b0;
        iVar18 = param_7 * 8;
        if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4 + iVar18,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar6 + iVar13]
                     ,&local_74);
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))(param_5 + iVar18,param_7,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))(param_6 + iVar18,param_7,cVar26,cVar12,&local_74);
            }
          }
          else {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
            }
          }
        }
      }
      if (local_34 == 0 && local_38 == 0) {
        return;
      }
      iVar5 = iVar6 + local_b0;
      iVar4 = local_38;
      iVar18 = local_34;
      if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar5] != '\0') {
        local_73 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar5 * 4 + 0x158];
        local_72 = (&DAT_00444a68)[(int)(short)local_34 + iVar5 * 4 + 0x158];
        local_71 = (&DAT_00444a68)[(int)local_34._2_2_ + iVar5 * 4 + 0x158];
        local_74 = (&DAT_00444a68)[(int)(short)local_38 + iVar5 * 4 + 0x158];
        (**(code **)(param_1 + 0x234))
                  (param_4 + param_7 * 0xc,param_7,(&DAT_00444a88)[iVar5],
                   (&UNK_00444b24)[iVar6 + iVar13],&local_74);
        iVar4 = local_38;
        iVar18 = local_34;
      }
      goto joined_r0x0012646e;
    }
    if (local_60._4_4_ != 0 || (int)local_60 != 0) {
      iVar18 = iVar6 + local_b0;
      if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
        local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
        local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
        local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
        local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
        (**(code **)(param_1 + 0x238))
                  (param_4 + 8,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar6 + iVar13],
                   &local_74);
      }
      if (iVar14 != 0) {
        if (iVar14 == 3) {
          iVar18 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar26,cVar12,&local_74);
          }
        }
        else {
          iVar18 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar18];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158] + '\x01';
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158] + '\x01';
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158] + '\x01';
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x250))(param_5 + 4,param_8,cVar26,cVar12,&local_74);
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar18 * 4 + 0x158] + '\x01';
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar18 * 4 + 0x158] + '\x01';
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar18 * 4 + 0x158] + '\x01';
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar18 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x250))(param_6 + 4,param_8,cVar26,cVar12,&local_74);
          }
        }
      }
    }
    if (uVar15 != 0) {
      if (local_50._4_4_ != 0 || (int)local_50 != 0) {
        iVar18 = iVar4 + local_b0;
        if ((&UNK_00444b24)[iVar4 + iVar13] != '\0' && (&DAT_00444a88)[iVar18] != '\0') {
          if ((short)local_50 < 4) {
            local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar18 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar18 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar18 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar18 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))
                      (param_4,param_7,(&DAT_00444a88)[iVar18],(&UNK_00444b24)[iVar4 + iVar13],
                       &local_74);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_4,param_7);
          }
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar4 = local_b0 + iVar8;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
            if (cVar12 != '\0' && cVar26 != '\0') {
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
              }
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                (**(code **)(param_1 + 0x234))(param_6,param_7,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_6,param_7,cVar26,cVar12);
              }
            }
          }
          else {
            iVar4 = local_b0 + iVar8;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
            if (cVar12 != '\0' && cVar26 != '\0') {
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
              }
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 600))(param_6,param_8,cVar26,cVar12);
              }
            }
          }
        }
      }
    }
    if (local_40._4_4_ == 0 && (int)local_40 == 0) {
      return;
    }
    iVar4 = iVar6 + local_b0;
    uVar2 = local_40;
    if ((&UNK_00444b24)[iVar6 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
      local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
      local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
      local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
      local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
      (**(code **)(param_1 + 0x234))
                (param_4 + param_7 * 8,param_7,(&DAT_00444a88)[iVar4],
                 (&UNK_00444b24)[iVar6 + iVar13],&local_74);
      uVar2 = local_40;
    }
  }
  else {
    iVar18 = *(int *)(param_1 + 0x66c94);
    iVar23 = (int)*(char *)(iVar4 + *(int *)(param_1 + 0xee4));
    iVar5 = (int)*(char *)(iVar4 + iVar18);
    iVar25 = (int)*(char *)(iVar4 + iVar18 + -1);
    iVar4 = *(int *)(param_1 + 0x188c) + -8;
    uVar19 = (uint)*(byte *)(param_1 + iVar5 + 0x1ac4);
    uVar20 = *(uint *)(*(int *)(param_1 + 0xc18) + iVar18 * 4);
    iVar13 = *(int *)(param_1 + 0x66ca4) + 0x34 + iVar4 * -6;
    iVar14 = *(int *)(param_1 + 0x13f8);
    iVar6 = (int)(*(byte *)(param_1 + iVar25 + 0x1ac4) + uVar19 + 1) >> 1;
    iVar8 = (int)(*(byte *)(param_1 + iVar23 + 0x1ac4) + uVar19 + 1) >> 1;
    uVar15 = *(uint *)(param_1 + 0xef8);
    local_b0 = *(int *)(param_1 + 0x66ca0) + 0x34 + iVar4 * -6;
    iVar4 = iVar25 + iVar5 + 1 >> 1;
    iVar18 = iVar23 + iVar5 + 1 >> 1;
    uVar27 = *(uint *)(param_1 + 0xf00);
    if ((uVar20 & 7) != 0) {
      if (*(int *)(&DAT_0002afcc + param_1) == 3) {
        local_8c = (short *)&DAT_00444e48;
      }
      else {
        local_8c = &DAT_00444e40;
      }
      if ((uVar27 != 0) &&
         ((&DAT_00444a68)[iVar13 + iVar4 + 0xbc] != '\0' &&
          (&DAT_00444a68)[local_b0 + iVar4 + 0x20] != '\0')) {
        (**(code **)(param_1 + 0x244))(param_4,param_7);
      }
      if ((uVar20 & 0x1000000) == 0) {
        local_7c = iVar5 + local_b0;
        cVar26 = (&DAT_00444a88)[local_7c];
        cVar12 = (&DAT_00444a68)[iVar5 + iVar13 + 0xbc];
        bVar1 = cVar26 == '\0' || cVar12 == '\0';
        if (bVar1) {
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar18 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar18];
            if (cVar10 != '\0' && cVar17 != '\0') goto LAB_00126a28;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[local_7c * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 8,param_7,cVar26,cVar12,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 0x10,param_7,cVar26,cVar12,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 0x18,param_7,cVar26,cVar12,&local_70);
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar18 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar18];
            if (cVar10 != '\0' && cVar17 != '\0') {
LAB_00126a28:
              uVar2 = local_70;
              iVar18 = local_b0 + iVar18;
              if (*local_8c < 4) {
                uVar16 = (&DAT_00444a68)[(int)*local_8c + iVar18 * 4 + 0x158];
                local_70 = (ulonglong)(byte)(&DAT_00444a68)[(int)local_8c[2] + iVar18 * 4 + 0x158]
                           << 0x10;
                local_70 = CONCAT71(local_70._1_7_,uVar16);
                uVar3 = local_70;
                local_70._4_4_ = SUB84(uVar2,4);
                local_70._0_3_ = (int3)uVar3;
                local_70._0_4_ =
                     CONCAT13((&DAT_00444a68)[(int)local_8c[3] + iVar18 * 4 + 0x158],(int3)local_70)
                ;
                local_70._0_2_ =
                     CONCAT11((&DAT_00444a68)[(int)local_8c[1] + iVar18 * 4 + 0x158],uVar16);
                (**(code **)(param_1 + 0x234))(param_4,param_7,cVar10,cVar17,&local_70);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_4,param_7);
              }
              if (bVar1) goto LAB_00126b1a;
            }
            local_7c = local_7c * 4;
            uVar16 = (&DAT_00444bc3)[local_7c];
          }
          uVar2 = local_70;
          local_b4 = &local_70;
          iVar4 = param_4 + param_7 * 8;
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_4 + param_7 * 4,param_7,cVar26,cVar12,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(iVar4,param_7,cVar26,cVar12,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(iVar4 + param_7 * 4,param_7,cVar26,cVar12,local_b4);
        }
      }
      else {
        local_7c = iVar5 + local_b0;
        cVar26 = (&DAT_00444a88)[local_7c];
        cVar12 = (&DAT_00444a68)[iVar5 + iVar13 + 0xbc];
        bVar1 = cVar26 == '\0' || cVar12 == '\0';
        if (bVar1) {
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar18 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar18];
            if (cVar10 != '\0' && cVar17 != '\0') goto LAB_0012455e;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[local_7c * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_4 + 0x10,param_7,cVar26,cVar12,&local_70);
          if (uVar15 != 0) {
            cVar17 = (&DAT_00444a68)[iVar18 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar18];
            if (cVar10 != '\0' && cVar17 != '\0') {
LAB_0012455e:
              uVar2 = local_70;
              iVar18 = local_b0 + iVar18;
              if (*local_8c < 4) {
                uVar16 = (&DAT_00444a68)[(int)*local_8c + iVar18 * 4 + 0x158];
                local_70 = (ulonglong)(byte)(&DAT_00444a68)[(int)local_8c[2] + iVar18 * 4 + 0x158]
                           << 0x10;
                local_70 = CONCAT71(local_70._1_7_,uVar16);
                uVar3 = local_70;
                local_70._4_4_ = SUB84(uVar2,4);
                local_70._0_3_ = (int3)uVar3;
                local_70._0_4_ =
                     CONCAT13((&DAT_00444a68)[(int)local_8c[3] + iVar18 * 4 + 0x158],(int3)local_70)
                ;
                local_70._0_2_ =
                     CONCAT11((&DAT_00444a68)[(int)local_8c[1] + iVar18 * 4 + 0x158],uVar16);
                (**(code **)(param_1 + 0x234))(param_4,param_7,cVar10,cVar17,&local_70);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_4,param_7);
              }
              if (bVar1) goto LAB_00126b1a;
            }
            local_7c = local_7c * 4;
            uVar16 = (&DAT_00444bc3)[local_7c];
          }
          uVar2 = local_70;
          local_b4 = &local_70;
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_4 + param_7 * 8,param_7,cVar26,cVar12,local_b4);
        }
      }
LAB_00126b1a:
      if (iVar14 == 0) {
        return;
      }
      if (iVar14 == 3) {
        if (uVar27 != 0) {
          cVar26 = (&DAT_00444a88)[local_b0 + iVar6];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar6];
          if (cVar12 != '\0' && cVar26 != '\0') {
            (**(code **)(param_1 + 0x244))(param_5,param_7,cVar26,cVar12);
            (**(code **)(param_1 + 0x244))(param_6,param_7,cVar26,cVar12);
          }
        }
        if ((uVar20 & 0x1000000) == 0) {
          iVar4 = uVar19 + local_b0;
          cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
          cVar12 = (&DAT_00444a88)[iVar4];
          bVar1 = cVar12 == '\0' || cVar26 == '\0';
          if (bVar1) {
            if (uVar15 == 0) {
              return;
            }
            cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar10 == '\0' || cVar17 == '\0') {
              return;
            }
          }
          else {
            uVar16 = (&DAT_00444bc3)[iVar4 * 4];
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 0x10,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 0x10,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_5 + 0x18,param_7,cVar12,cVar26,&local_70);
            local_70._0_2_ = CONCAT11(uVar16,uVar16);
            local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
            local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
            (**(code **)(param_1 + 0x238))(param_6 + 0x18,param_7,cVar12,cVar26,&local_70);
            if (uVar15 == 0) {
LAB_00127f9e:
              iVar18 = param_7 * 4;
              iVar4 = param_5 + iVar18;
              goto LAB_00127a30;
            }
            cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar10 == '\0' || cVar17 == '\0') {
LAB_00128cec:
              iVar18 = param_7 << 2;
              iVar4 = param_5 + param_7 * 4;
              goto LAB_00127a30;
            }
          }
          uVar2 = local_70;
          local_b0 = local_b0 + iVar8;
          if (*local_8c < 4) {
            local_70._0_2_ =
                 CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158],
                          (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]);
            local_70._4_4_ = SUB84(uVar2,4);
            local_70._0_3_ =
                 CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
            local_70 = CONCAT53(CONCAT41(local_70._4_4_,
                                         (&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158]),
                                (int3)local_70);
            (**(code **)(param_1 + 0x234))(param_5,param_7,cVar10,cVar17,&local_70);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_5,param_7,cVar10,cVar17);
          }
          if (*local_8c < 4) {
            local_70._0_4_ =
                 CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158],
                          CONCAT21(CONCAT11((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158]
                                            ,(&DAT_00444a68)
                                             [(int)local_8c[1] + local_b0 * 4 + 0x158]),
                                   (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]));
            (**(code **)(param_1 + 0x234))(param_6,param_7,cVar10,cVar17,&local_70);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_6,param_7,cVar10,cVar17);
          }
          if (bVar1) {
            return;
          }
LAB_00127a18:
          uVar16 = (&DAT_00444bc3)[iVar4 * 4];
          iVar18 = param_7 * 4;
          iVar4 = param_5 + iVar18;
LAB_00127a30:
          local_b4 = &local_70;
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(iVar4,param_7,cVar12,cVar26,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_6 + iVar18,param_7,cVar12,cVar26,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_5 + param_7 * 8,param_7,cVar12,cVar26,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_6 + param_7 * 8,param_7,cVar12,cVar26,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_5 + param_7 * 0xc,param_7,cVar12,cVar26,local_b4);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_6 + param_7 * 0xc,param_7,cVar12,cVar26,local_b4);
          return;
        }
        iVar4 = uVar19 + local_b0;
        cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
        cVar12 = (&DAT_00444a88)[iVar4];
        bVar1 = cVar12 == '\0' || cVar26 == '\0';
        if (bVar1) {
          if (uVar15 == 0) {
            return;
          }
          cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar17 == '\0' || cVar10 == '\0') {
            return;
          }
        }
        else {
          uVar16 = (&DAT_00444bc3)[iVar4 * 4];
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_5 + 0x10,param_7,cVar12,cVar26,&local_70);
          local_70._0_2_ = CONCAT11(uVar16,uVar16);
          local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
          local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
          (**(code **)(param_1 + 0x238))(param_6 + 0x10,param_7,cVar12,cVar26,&local_70);
          if (uVar15 == 0) {
LAB_00127f8e:
            iVar4 = param_7 * 8;
            param_5 = param_5 + iVar4;
            goto LAB_0012706a;
          }
          cVar17 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar10 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar17 == '\0' || cVar10 == '\0') {
LAB_00128cda:
            iVar4 = param_7 << 3;
            param_5 = param_5 + param_7 * 8;
            goto LAB_0012706a;
          }
        }
        uVar2 = local_70;
        local_b0 = local_b0 + iVar8;
        if (*local_8c < 4) {
          local_70._0_2_ =
               CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158],
                        (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158]);
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ =
               CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158],(int3)local_70);
          (**(code **)(param_1 + 0x234))(param_5,param_7,cVar10,cVar17,&local_70);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_5,param_7,cVar10,cVar17);
        }
        uVar2 = local_70;
        if (*local_8c < 4) {
          local_70._0_3_ =
               (uint3)(byte)(&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] << 8;
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ =
               CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158],(int3)local_70);
          uVar2 = local_70;
          local_70 = CONCAT71(local_70._1_7_,(&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158])
          ;
          uVar3 = local_70;
          local_70._3_5_ = SUB85(uVar2,3);
          local_70._0_2_ = (short)uVar3;
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158],(short)local_70);
          (**(code **)(param_1 + 0x234))(param_6,param_7,cVar10,cVar17,&local_70);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_6,param_7,cVar10,cVar17);
        }
        if (bVar1) {
          return;
        }
LAB_00127052:
        uVar16 = (&DAT_00444bc3)[iVar4 * 4];
        iVar4 = param_7 * 8;
        param_5 = param_5 + iVar4;
LAB_0012706a:
        local_b4 = &local_70;
        local_70._0_2_ = CONCAT11(uVar16,uVar16);
        local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
        local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
        (**(code **)(param_1 + 0x234))(param_5,param_7,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(uVar16,uVar16);
        local_70._0_3_ = CONCAT12(uVar16,(short)local_70);
        local_70._0_4_ = CONCAT13(uVar16,(int3)local_70);
        (**(code **)(param_1 + 0x234))(param_6 + iVar4,param_7,cVar12,cVar26,local_b4);
        return;
      }
      if (iVar14 == 2) {
        if (uVar27 != 0) {
          cVar26 = (&DAT_00444a88)[local_b0 + iVar6];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar6];
          if (cVar12 != '\0' && cVar26 != '\0') {
            (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
            (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
          }
        }
        uVar2 = local_70;
        iVar4 = uVar19 + local_b0;
        cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
        cVar12 = (&DAT_00444a88)[iVar4];
        if (cVar12 != '\0' && cVar26 != '\0') {
          cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
          local_70._0_2_ = CONCAT11(cVar17,cVar17);
          local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
          (**(code **)(param_1 + 0x250))(param_5 + 8,param_8,cVar12,cVar26,&local_70);
          local_70._0_2_ = CONCAT11(cVar17,cVar17);
          local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
          local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
          (**(code **)(param_1 + 0x250))(param_6 + 8,param_8,cVar12,cVar26,&local_70);
          if (uVar15 != 0) {
            cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
            cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
            if (cVar10 != '\0' && cVar21 != '\0') goto LAB_00127714;
          }
LAB_001277f4:
          goto LAB_001274c4;
        }
        if (uVar15 == 0) {
          return;
        }
        cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
        cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
        if (cVar21 == '\0' || cVar10 == '\0') {
          return;
        }
LAB_00127714:
        uVar2 = local_70;
        local_b0 = local_b0 + iVar8;
        if (*local_8c < 4) {
          local_70._0_3_ =
               CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158] + '\x01',
                        CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] + '\x01',
                                 (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01'));
          local_70._4_4_ = SUB84(uVar2,4);
          local_70._0_4_ =
               CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                        (int3)local_70);
          (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar21,cVar10,&local_70);
        }
        else {
          (**(code **)(param_1 + 600))(param_5,param_8,cVar21,cVar10);
        }
        if (*local_8c < 4) {
          local_70 = CONCAT71(CONCAT43(local_70._4_4_,
                                       CONCAT12((&DAT_00444a68)
                                                [(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                                                CONCAT11((&DAT_00444a68)
                                                         [(int)local_8c[2] + local_b0 * 4 + 0x158] +
                                                         '\x01',(&DAT_00444a68)
                                                                [(int)local_8c[1] + local_b0 * 4 +
                                                                 0x158] + '\x01'))),
                              (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01');
          (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar21,cVar10,&local_70);
        }
        else {
          (**(code **)(param_1 + 600))(param_6,param_8,cVar21,cVar10);
        }
        if (cVar12 == '\0' || cVar26 == '\0') {
          return;
        }
LAB_001274a8:
        cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
LAB_001274c4:
        local_b4 = &local_70;
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 4,param_8,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 4,param_8,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 8,param_8,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 8,param_8,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 0xc,param_8,cVar12,cVar26,local_b4);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 0xc,param_8,cVar12,cVar26,local_b4);
        return;
      }
      if (uVar27 != 0) {
        cVar26 = (&DAT_00444a88)[local_b0 + iVar6];
        cVar12 = (&UNK_00444b24)[iVar13 + iVar6];
        if (cVar12 != '\0' && cVar26 != '\0') {
          (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
          (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
        }
      }
      uVar2 = local_70;
      iVar4 = uVar19 + local_b0;
      cVar26 = (&DAT_00444a68)[uVar19 + iVar13 + 0xbc];
      cVar12 = (&DAT_00444a88)[iVar4];
      if (cVar12 != '\0' && cVar26 != '\0') {
        cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._4_4_ = SUB84(uVar2,4);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x250))(param_5 + 8,param_8,cVar12,cVar26,&local_70);
        local_70._0_2_ = CONCAT11(cVar17,cVar17);
        local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
        local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
        (**(code **)(param_1 + 0x250))(param_6 + 8,param_8,cVar12,cVar26,&local_70);
        if (uVar15 != 0) {
          cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
          cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
          if (cVar21 != '\0' && cVar10 != '\0') goto LAB_00126c2c;
        }
LAB_00126e78:
        goto LAB_00126d28;
      }
      if (uVar15 == 0) {
        return;
      }
      cVar10 = (&DAT_00444a68)[iVar8 + iVar13 + 0xbc];
      cVar21 = (&DAT_00444a88)[local_b0 + iVar8];
      if (cVar10 == '\0' || cVar21 == '\0') {
        return;
      }
LAB_00126c2c:
      uVar2 = local_70;
      local_b0 = local_b0 + iVar8;
      if (*local_8c < 4) {
        local_70._0_3_ =
             CONCAT12((&DAT_00444a68)[(int)local_8c[2] + local_b0 * 4 + 0x158] + '\x01',
                      CONCAT11((&DAT_00444a68)[(int)local_8c[1] + local_b0 * 4 + 0x158] + '\x01',
                               (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01'));
        local_70._4_4_ = SUB84(uVar2,4);
        local_70._0_4_ =
             CONCAT13((&DAT_00444a68)[(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                      (int3)local_70);
        (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar21,cVar10,&local_70);
      }
      else {
        (**(code **)(param_1 + 600))(param_5,param_8,cVar21,cVar10);
      }
      if (*local_8c < 4) {
        local_70 = CONCAT71(CONCAT43(local_70._4_4_,
                                     CONCAT12((&DAT_00444a68)
                                              [(int)local_8c[3] + local_b0 * 4 + 0x158] + '\x01',
                                              CONCAT11((&DAT_00444a68)
                                                       [(int)local_8c[2] + local_b0 * 4 + 0x158] +
                                                       '\x01',(&DAT_00444a68)
                                                              [(int)local_8c[1] + local_b0 * 4 +
                                                               0x158] + '\x01'))),
                            (&DAT_00444a68)[(int)*local_8c + local_b0 * 4 + 0x158] + '\x01');
        (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar21,cVar10,&local_70);
      }
      else {
        (**(code **)(param_1 + 600))(param_6,param_8,cVar21,cVar10);
      }
      if (cVar12 == '\0' || cVar26 == '\0') {
        return;
      }
LAB_00126d10:
      cVar17 = (&DAT_00444bc3)[iVar4 * 4] + '\x01';
LAB_00126d28:
      local_b4 = &local_70;
      local_70._0_2_ = CONCAT11(cVar17,cVar17);
      local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
      local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
      (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 4,param_8,cVar12,cVar26,local_b4);
      local_70._0_2_ = CONCAT11(cVar17,cVar17);
      local_70._0_3_ = CONCAT12(cVar17,(short)local_70);
      local_70._0_4_ = CONCAT13(cVar17,(int3)local_70);
      (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 4,param_8,cVar12,cVar26,local_b4);
      return;
    }
    if (((uVar20 & 0x1000000) == 0) || (iVar14 == 3 || (*(uint *)(param_1 + 0x66944) & 7) != 7)) {
      uVar11 = ((int)(uVar20 * 0x14000000) >> 0x1f) * -3 | (int)uVar20 >> 4;
      uVar9 = (int)uVar20 >> 3 & 1;
      if ((*(uint *)(param_1 + 0x66944) & 0xf) != 0) {
        uVar9 = 0;
      }
      iVar23 = uVar9 * -3 + 4;
      (*pcVar22)(&local_70,param_1 + 0x1040,param_1 + 0x1200,param_1 + 0x10c0,
                 *(int *)(&DAT_00030704 + param_1) == 2,iVar23,((int)uVar20 >> 0x18) + 1,
                 ((int)uVar11 >> 1 & (int)(uVar27 * 5) >> 5 & 1U) * 3,uVar11,
                 *(int *)(&DAT_0002afcc + param_1) != 3);
    }
    else {
      iVar23 = 4;
      local_70 = 0x2000200020002;
      local_60 = 0x2000200020002;
      local_50 = 0x2000200020002;
      local_40 = 0x2000200020002;
    }
    if ((uVar27 & 7) == 0) {
      if ((uVar15 & 7) != 0) goto LAB_00124790;
LAB_001247a8:
      if (uVar27 != 0) {
        if (local_70._4_4_ != 0 || (int)local_70 != 0) goto LAB_00124016;
      }
    }
    else {
      local_70 = 0x4000400040004;
      if ((uVar15 & 7) != 0) {
LAB_00124790:
        local_50 = 0x3000300030003;
        if (*(int *)(&DAT_0002afcc + param_1) == 3) {
          local_50 = 0x4000400040004;
        }
        goto LAB_001247a8;
      }
LAB_00124016:
      iVar25 = iVar4 + local_b0;
      if ((&UNK_00444b24)[iVar4 + iVar13] != '\0' && (&DAT_00444a88)[iVar25] != '\0') {
        if ((short)local_70 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar25 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar25 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar25 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar25 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4,param_7,(&DAT_00444a88)[iVar25],(&UNK_00444b24)[iVar4 + iVar13],
                     &local_74);
        }
        else {
          (**(code **)(param_1 + 0x244))(param_4,param_7);
        }
      }
      if (iVar14 != 0) {
        if (iVar14 == 3) {
          iVar4 = local_b0 + iVar6;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar6];
          if (cVar12 != '\0' && cVar26 != '\0') {
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_5,param_7,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x244))(param_5,param_7,cVar26,cVar12);
            }
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_6,param_7,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x244))(param_6,param_7,cVar26,cVar12);
            }
          }
        }
        else {
          iVar4 = local_b0 + iVar6;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + iVar6];
          if (cVar12 != '\0' && cVar26 != '\0') {
            if ((short)local_70 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_5,param_8,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x25c))(param_5,param_8,cVar26,cVar12);
            }
            if ((short)local_70 < 4) {
              local_73 = (&DAT_00444a68)[(int)local_70._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_74 = (&DAT_00444a68)[(int)(short)local_70 + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_70._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_70._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_6,param_8,cVar26,cVar12,&local_74);
            }
            else {
              (**(code **)(param_1 + 0x25c))(param_6,param_8,cVar26,cVar12);
            }
          }
        }
      }
    }
    if (iVar23 == 1) {
      if (uVar15 == 0) {
        return;
      }
      if (local_50._4_4_ == 0 && (int)local_50 == 0) {
        return;
      }
      iVar4 = iVar18 + local_b0;
      if ((&UNK_00444b24)[iVar18 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
        if ((short)local_50 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar18 + iVar13],
                     &local_74);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_4,param_7);
        }
      }
      if (iVar14 == 0) {
        return;
      }
      if (iVar14 == 3) {
        local_b0 = local_b0 + iVar8;
        cVar26 = (&DAT_00444a88)[local_b0];
        cVar12 = (&UNK_00444b24)[iVar8 + iVar13];
        if (cVar12 == '\0' || cVar26 == '\0') {
          return;
        }
        if ((short)local_50 < 4) {
          local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
        }
        else {
          (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
        }
        uVar2 = local_50;
joined_r0x001289ce:
        local_50 = uVar2;
        if ((short)local_50 < 4) {
          local_50._6_2_ = (short)((ulonglong)uVar2 >> 0x30);
          local_50._2_2_ = (short)((ulonglong)uVar2 >> 0x10);
          local_50._4_2_ = (short)((ulonglong)uVar2 >> 0x20);
          local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))(param_6,param_7,cVar26,cVar12,&local_74);
          return;
        }
        (**(code **)(param_1 + 0x240))(param_6,param_7,cVar26,cVar12);
        return;
      }
      local_b0 = local_b0 + iVar8;
      cVar26 = (&DAT_00444a88)[local_b0];
      cVar12 = (&UNK_00444b24)[iVar8 + iVar13];
      if (cVar12 == '\0' || cVar26 == '\0') {
        return;
      }
      if ((short)local_50 < 4) {
        local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158] + '\x01';
        local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158] + '\x01';
        (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
      }
      else {
        (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
      }
      uVar2 = local_50;
joined_r0x00125246:
      local_50 = uVar2;
      if ((short)local_50 < 4) {
        local_50._6_2_ = (short)((ulonglong)uVar2 >> 0x30);
        local_50._2_2_ = (short)((ulonglong)uVar2 >> 0x10);
        local_50._4_2_ = (short)((ulonglong)uVar2 >> 0x20);
        local_74 = (&DAT_00444a68)[(int)(short)local_50 + local_b0 * 4 + 0x158] + '\x01';
        local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + local_b0 * 4 + 0x158] + '\x01';
        local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + local_b0 * 4 + 0x158] + '\x01';
        (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar26,cVar12,&local_74);
        return;
      }
      (**(code **)(param_1 + 600))(param_6,param_8,cVar26,cVar12);
      return;
    }
    if ((uVar20 & 0x1000000) == 0) {
      if (local_64 != 0 || local_68 != 0) {
        iVar4 = iVar5 + local_b0;
        if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 8,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13],
                     &local_74);
        }
        if (iVar14 == 3) {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar4 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 8,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_68 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_68._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_64 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_64._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 8,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (local_60._4_4_ != 0 || (int)local_60 != 0) {
        iVar4 = iVar5 + local_b0;
        if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 0x10,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13],
                     &local_74);
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_5 + 0x10,param_7,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x238))(param_6 + 0x10,param_7,cVar26,cVar12,&local_74);
            }
          }
          else {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_5 + 8,param_8,cVar26,cVar12,&local_74);
              local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x250))(param_6 + 8,param_8,cVar26,cVar12,&local_74);
            }
          }
        }
      }
      if (local_54 != 0 || local_58 != 0) {
        iVar4 = iVar5 + local_b0;
        if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x238))
                    (param_4 + 0x18,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13],
                     &local_74);
        }
        if (iVar14 == 3) {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar4 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 0x18,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_58 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_58._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_54 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_54._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 0x18,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (uVar15 != 0) {
        if (local_50._4_4_ != 0 || (int)local_50 != 0) {
          iVar4 = iVar18 + local_b0;
          if ((&UNK_00444b24)[iVar18 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
            if ((short)local_50 < 4) {
              local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))
                        (param_4,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar18 + iVar13],
                         &local_74);
            }
            else {
              (**(code **)(param_1 + 0x240))(param_4,param_7);
            }
          }
          if (iVar14 != 0) {
            if (iVar14 == 3) {
              iVar4 = local_b0 + iVar8;
              cVar26 = (&DAT_00444a88)[iVar4];
              cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
              if (cVar12 != '\0' && cVar26 != '\0') {
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                  (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
                }
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                  (**(code **)(param_1 + 0x234))(param_6,param_7,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 0x240))(param_6,param_7,cVar26,cVar12);
                }
              }
            }
            else {
              iVar4 = local_b0 + iVar8;
              cVar26 = (&DAT_00444a88)[iVar4];
              cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
              if (cVar12 != '\0' && cVar26 != '\0') {
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                  (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
                }
                if ((short)local_50 < 4) {
                  local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                  local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                  local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                  (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar26,cVar12,&local_74);
                }
                else {
                  (**(code **)(param_1 + 600))(param_6,param_8,cVar26,cVar12);
                }
              }
            }
          }
        }
      }
      if (local_44 != 0 || local_48 != 0) {
        iVar4 = iVar5 + local_b0;
        iVar18 = param_7 * 4;
        if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4 + iVar18,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13]
                     ,&local_74);
        }
        if (iVar14 == 3) {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))(param_5 + iVar18,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_48 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_48._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)(short)local_44 + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_44._2_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))(param_6 + iVar18,param_7,cVar26,cVar12,&local_74);
          }
        }
      }
      if (local_40._4_4_ != 0 || (int)local_40 != 0) {
        iVar4 = iVar5 + local_b0;
        iVar18 = param_7 * 8;
        if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
          local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
          local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
          local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
          (**(code **)(param_1 + 0x234))
                    (param_4 + iVar18,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13]
                     ,&local_74);
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))(param_5 + iVar18,param_7,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
              (**(code **)(param_1 + 0x234))(param_6 + iVar18,param_7,cVar26,cVar12,&local_74);
            }
          }
          else {
            iVar4 = local_b0 + uVar19;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
            if (cVar12 != '\0' && cVar26 != '\0') {
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
              local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158] + '\x01';
              local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158] + '\x01';
              local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158] + '\x01';
              (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
            }
          }
        }
      }
      if (local_34 == 0 && local_38 == 0) {
        return;
      }
      iVar6 = iVar5 + local_b0;
      iVar4 = local_38;
      iVar18 = local_34;
      if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar6] != '\0') {
        local_73 = (&DAT_00444a68)[(int)local_38._2_2_ + iVar6 * 4 + 0x158];
        local_72 = (&DAT_00444a68)[(int)(short)local_34 + iVar6 * 4 + 0x158];
        local_71 = (&DAT_00444a68)[(int)local_34._2_2_ + iVar6 * 4 + 0x158];
        local_74 = (&DAT_00444a68)[(int)(short)local_38 + iVar6 * 4 + 0x158];
        (**(code **)(param_1 + 0x234))
                  (param_4 + param_7 * 0xc,param_7,(&DAT_00444a88)[iVar6],
                   (&UNK_00444b24)[iVar5 + iVar13],&local_74);
        iVar4 = local_38;
        iVar18 = local_34;
      }
joined_r0x0012646e:
      if (iVar14 != 3) {
        return;
      }
      iVar5 = param_7 * 0xc;
      cVar26 = (&DAT_00444a88)[local_b0 + uVar19];
      cVar12 = (&UNK_00444b24)[uVar19 + iVar13];
      if (cVar12 == '\0' || cVar26 == '\0') {
        return;
      }
      local_38._2_2_ = (short)((uint)iVar4 >> 0x10);
      puVar24 = &DAT_00444a68 + (local_b0 + uVar19) * 4;
      local_38._0_2_ = (short)iVar4;
      local_34._0_2_ = (short)iVar18;
      local_34._2_2_ = (short)((uint)iVar18 >> 0x10);
      local_73 = puVar24[local_38._2_2_ + 0x158];
      local_74 = puVar24[(short)local_38 + 0x158];
      local_72 = puVar24[(short)local_34 + 0x158];
      local_71 = puVar24[local_34._2_2_ + 0x158];
      local_38 = iVar4;
      local_34 = iVar18;
      (**(code **)(param_1 + 0x234))(param_5 + iVar5,param_7,cVar26,cVar12,&local_74);
      puVar7 = puVar24 + (short)local_38;
      goto LAB_0012650a;
    }
    if (local_60._4_4_ != 0 || (int)local_60 != 0) {
      iVar4 = iVar5 + local_b0;
      if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
        local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
        local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
        local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
        local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
        (**(code **)(param_1 + 0x238))
                  (param_4 + 0x10,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar5 + iVar13],
                   &local_74);
      }
      if (iVar14 != 0) {
        if (iVar14 == 3) {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_5 + 0x10,param_7,cVar26,cVar12,&local_74);
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x238))(param_6 + 0x10,param_7,cVar26,cVar12,&local_74);
          }
        }
        else {
          iVar4 = local_b0 + uVar19;
          cVar26 = (&DAT_00444a88)[iVar4];
          cVar12 = (&UNK_00444b24)[iVar13 + uVar19];
          if (cVar12 != '\0' && cVar26 != '\0') {
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158] + '\x01';
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158] + '\x01';
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158] + '\x01';
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x250))(param_5 + 8,param_8,cVar26,cVar12,&local_74);
            local_73 = (&DAT_00444a68)[(int)local_60._2_2_ + iVar4 * 4 + 0x158] + '\x01';
            local_71 = (&DAT_00444a68)[(int)local_60._6_2_ + iVar4 * 4 + 0x158] + '\x01';
            local_74 = (&DAT_00444a68)[(int)(short)local_60 + iVar4 * 4 + 0x158] + '\x01';
            local_72 = (&DAT_00444a68)[(int)local_60._4_2_ + iVar4 * 4 + 0x158] + '\x01';
            (**(code **)(param_1 + 0x250))(param_6 + 8,param_8,cVar26,cVar12,&local_74);
          }
        }
      }
    }
    if (uVar15 != 0) {
      if (local_50._4_4_ != 0 || (int)local_50 != 0) {
        iVar4 = iVar18 + local_b0;
        if ((&UNK_00444b24)[iVar18 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
          if ((short)local_50 < 4) {
            local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
            local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
            local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
            local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
            (**(code **)(param_1 + 0x234))
                      (param_4,param_7,(&DAT_00444a88)[iVar4],(&UNK_00444b24)[iVar18 + iVar13],
                       &local_74);
          }
          else {
            (**(code **)(param_1 + 0x240))(param_4,param_7);
          }
        }
        if (iVar14 != 0) {
          if (iVar14 == 3) {
            iVar4 = local_b0 + iVar8;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
            if (cVar12 != '\0' && cVar26 != '\0') {
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                (**(code **)(param_1 + 0x234))(param_5,param_7,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_5,param_7,cVar26,cVar12);
              }
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158];
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158];
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158];
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158];
                (**(code **)(param_1 + 0x234))(param_6,param_7,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 0x240))(param_6,param_7,cVar26,cVar12);
              }
            }
          }
          else {
            iVar4 = local_b0 + iVar8;
            cVar26 = (&DAT_00444a88)[iVar4];
            cVar12 = (&UNK_00444b24)[iVar13 + iVar8];
            if (cVar12 != '\0' && cVar26 != '\0') {
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x24c))(param_5,param_8,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 600))(param_5,param_8,cVar26,cVar12);
              }
              if ((short)local_50 < 4) {
                local_74 = (&DAT_00444a68)[(int)(short)local_50 + iVar4 * 4 + 0x158] + '\x01';
                local_73 = (&DAT_00444a68)[(int)local_50._2_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_72 = (&DAT_00444a68)[(int)local_50._4_2_ + iVar4 * 4 + 0x158] + '\x01';
                local_71 = (&DAT_00444a68)[(int)local_50._6_2_ + iVar4 * 4 + 0x158] + '\x01';
                (**(code **)(param_1 + 0x24c))(param_6,param_8,cVar26,cVar12,&local_74);
              }
              else {
                (**(code **)(param_1 + 600))(param_6,param_8,cVar26,cVar12);
              }
            }
          }
        }
      }
    }
    if (local_40._4_4_ == 0 && (int)local_40 == 0) {
      return;
    }
    iVar4 = iVar5 + local_b0;
    uVar2 = local_40;
    if ((&UNK_00444b24)[iVar5 + iVar13] != '\0' && (&DAT_00444a88)[iVar4] != '\0') {
      local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + iVar4 * 4 + 0x158];
      local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + iVar4 * 4 + 0x158];
      local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + iVar4 * 4 + 0x158];
      local_74 = (&DAT_00444a68)[(int)(short)local_40 + iVar4 * 4 + 0x158];
      (**(code **)(param_1 + 0x234))
                (param_4 + param_7 * 8,param_7,(&DAT_00444a88)[iVar4],
                 (&UNK_00444b24)[iVar5 + iVar13],&local_74);
      uVar2 = local_40;
    }
  }
  if (iVar14 == 0) {
    return;
  }
  local_40._0_2_ = (short)uVar2;
  local_40._2_2_ = (short)((ulonglong)uVar2 >> 0x10);
  local_40._4_2_ = (short)((ulonglong)uVar2 >> 0x20);
  local_40._6_2_ = (short)((ulonglong)uVar2 >> 0x30);
  local_40 = uVar2;
  if (iVar14 != 3) {
    local_b0 = local_b0 + uVar19;
    cVar26 = (&DAT_00444a88)[local_b0];
    cVar12 = (&UNK_00444b24)[uVar19 + iVar13];
    if (cVar12 == '\0' || cVar26 == '\0') {
      return;
    }
    local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + local_b0 * 4 + 0x158] + '\x01';
    local_74 = (&DAT_00444a68)[(int)(short)local_40 + local_b0 * 4 + 0x158] + '\x01';
    local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + local_b0 * 4 + 0x158] + '\x01';
    local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + local_b0 * 4 + 0x158] + '\x01';
    (**(code **)(param_1 + 0x24c))(param_5 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
    local_74 = (&DAT_00444a68)[(int)(short)local_40 + local_b0 * 4 + 0x158] + '\x01';
    local_73 = (&DAT_00444a68)[(int)local_40._2_2_ + local_b0 * 4 + 0x158] + '\x01';
    local_72 = (&DAT_00444a68)[(int)local_40._4_2_ + local_b0 * 4 + 0x158] + '\x01';
    local_71 = (&DAT_00444a68)[(int)local_40._6_2_ + local_b0 * 4 + 0x158] + '\x01';
    (**(code **)(param_1 + 0x24c))(param_6 + param_8 * 4,param_8,cVar26,cVar12,&local_74);
    return;
  }
  iVar5 = param_7 * 8;
  cVar26 = (&DAT_00444a88)[local_b0 + uVar19];
  cVar12 = (&UNK_00444b24)[uVar19 + iVar13];
  if (cVar12 == '\0' || cVar26 == '\0') {
    return;
  }
  puVar24 = &DAT_00444a68 + (local_b0 + uVar19) * 4;
  local_73 = puVar24[local_40._2_2_ + 0x158];
  local_74 = puVar24[(short)local_40 + 0x158];
  local_72 = puVar24[local_40._4_2_ + 0x158];
  local_71 = puVar24[local_40._6_2_ + 0x158];
  (**(code **)(param_1 + 0x234))(param_5 + iVar5,param_7,cVar26,cVar12,&local_74);
  puVar7 = puVar24 + (short)local_40;
  local_38._2_2_ = local_40._2_2_;
  local_34._0_2_ = local_40._4_2_;
  local_34._2_2_ = local_40._6_2_;
LAB_0012650a:
  local_74 = puVar7[0x158];
  local_73 = puVar24[local_38._2_2_ + 0x158];
  local_72 = puVar24[(short)local_34 + 0x158];
  local_71 = puVar24[local_34._2_2_ + 0x158];
  (**(code **)(param_1 + 0x234))(param_6 + iVar5,param_7,cVar26,cVar12,&local_74);
  return;
}
