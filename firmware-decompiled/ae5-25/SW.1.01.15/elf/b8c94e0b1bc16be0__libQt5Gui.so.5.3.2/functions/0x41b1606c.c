// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1562c、FUN_41b139e0、FUN_41b1749e、FUN_41b14298、FUN_41b142bc，操作全局量 DAT_41bcc660、LAB_41b160f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b1606c
// 地址：0x41b1606c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1606c(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,
                undefined4 param_6,char param_7)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  int local_7c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;

  uVar16 = (int)(((*(ushort *)(param_2 + 0x18) & 0x3fff) >> 2) << 0x14) >> 0x14;
  bVar2 = *(byte *)(param_2 + 0x18);
  uVar13 = *(byte *)(param_2 + 0x17) & 0x7f;
  if ((int)((uint)*(byte *)(param_2 + 0x1a) << 0x1f) < 0) {
    uVar14 = 0x2a;
  }
  else if (*(char *)(param_2 + 0x17) < '\0') {
    uVar14 = 0x6d;
  }
  else {
    uVar14 = 0x70;
  }
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = -1;
  FUN_41b1562c();
  iVar11 = 8;
  piVar8 = &DAT_41bcc660;
  do {
    if (*piVar8 == param_1) {
      piVar15 = piVar8;
LAB_41b160f0:
      uVar17 = 0xffffffff;
      piVar8 = (int *)FUN_41b139e0();
      local_58 = 0;
      local_7c = -1;
      do {
        iVar11 = local_58;
        if (*piVar8 <= local_58) {
          return local_7c;
        }
        iVar9 = FUN_41b1749e(param_6,&local_58);
        if (iVar9 == 0) {
          local_48 = *(int *)(piVar8[1] + iVar11 * 4);
          local_34 = iVar11;
          local_44 = iVar9;
          local_40 = iVar9;
          iStack_3c = iVar9;
          local_38 = iVar9;
          if ((*(int *)(*param_3 + 4) == 0) || (iVar9 = FUN_41b14298(local_48,param_3), iVar9 != 0))
          {
            FUN_41b142bc(local_48);
            if (*(int *)(*param_3 + 4) == 0) {
              FUN_41b1562c();
            }
            iVar9 = local_48;
            puVar7 = local_4c;
            if (((param_7 != '\0') || (param_1 == 2)) ||
               ((int)((uint)*(byte *)(local_48 + ((int)(piVar15 + -0x106f3198) >> 2) + 0x1d) << 0x1f
                     ) < 0)) {
              fVar18 = *(float *)(param_2 + 0x10);
              local_50 = *(undefined4 *)(param_2 + 4);
              iVar1 = uVar13 << 2;
              bVar4 = (byte)((uVar16 & 0x3f) << 2);
              uVar3 = *(undefined2 *)(param_2 + 0x14);
              local_4c._2_1_ = SUB41(puVar7,2);
              bVar12 = local_4c._2_1_ & 0xc0;
              bVar5 = (byte)((uVar16 & 0xfff) >> 6);
              local_4c._3_1_ = SUB41(puVar7,3);
              local_4c._0_3_ =
                   CONCAT12(bVar12 | bVar5,
                            CONCAT11((byte)((uint)iVar1 >> 8) | bVar4,bVar2 & 3 | (byte)iVar1));
              FUN_41ad6a76();
              uVar10 = FUN_41b14026(uVar17,uVar3,iVar9,param_4,&local_4c,(int)fVar18,uVar14,
                                    &local_48,&local_50);
              FUN_41ad6ade(&local_50);
              iVar9 = local_48;
              uVar6 = local_50;
              if (local_44 == 0) {
                local_54 = *(undefined4 *)(param_2 + 4);
                fVar18 = *(float *)(param_2 + 0x10);
                uVar3 = *(undefined2 *)(param_2 + 0x14);
                local_4c = &QArrayData::shared_null;
                iVar1 = uVar13 << 2;
                local_50._2_1_ = SUB41(uVar6,2);
                bVar12 = local_50._2_1_ & 0xc0;
                local_50._3_1_ = SUB41(uVar6,3);
                local_50._0_3_ =
                     CONCAT12(bVar5 | bVar12,
                              CONCAT11((byte)((uint)iVar1 >> 8) | bVar4,bVar2 & 3 | (byte)iVar1));
                FUN_41ad6a76();
                uVar10 = FUN_41b14026(uVar17,uVar3,iVar9,&local_4c,&local_50,(int)fVar18,uVar14,
                                      &local_48,&local_54);
                FUN_41ad6ade(&local_54);
                FUN_41ad6ade(&local_4c);
              }
              if (uVar10 < uVar17) {
                local_7c = iVar11;
                *param_5 = local_48;
                param_5[1] = local_44;
                param_5[2] = local_40;
                param_5[3] = iStack_3c;
                param_5[4] = local_38;
                param_5[5] = local_34;
                uVar17 = uVar10;
              }
              if (uVar10 < 10) {
                return local_7c;
              }
            }
          }
        }
        local_58 = iVar11 + 1;
      } while( true );
    }
    if (piVar8[1] == param_1) {
      piVar15 = piVar8 + 1;
      goto LAB_41b160f0;
    }
    if (piVar8[2] == param_1) {
      piVar15 = piVar8 + 2;
      goto LAB_41b160f0;
    }
    if (piVar8[3] == param_1) {
      piVar15 = piVar8 + 3;
      goto LAB_41b160f0;
    }
    iVar11 = iVar11 + -1;
    piVar15 = piVar8 + 4;
    if (iVar11 == 0) {
      if (piVar15 == (int *)&UNK_41bcc6e0) {
LAB_41b16306:
        if (*piVar15 == param_1) goto LAB_41b160f0;
        piVar15 = piVar15 + 1;
      }
      else {
        if (piVar15 == (int *)&UNK_41bcc6dc) {
          if (piVar8[4] != param_1) {
            piVar15 = piVar8 + 5;
            goto LAB_41b16306;
          }
          goto LAB_41b160f0;
        }
        if (piVar15 != (int *)&UNK_41bcc6e4) {
          piVar15 = (int *)&DAT_41bcc6e8;
          goto LAB_41b160f0;
        }
      }
      if (*piVar15 != param_1) {
        piVar15 = (int *)&DAT_41bcc6e8;
      }
      goto LAB_41b160f0;
    }
    piVar8 = piVar15;
  } while( true );
}
