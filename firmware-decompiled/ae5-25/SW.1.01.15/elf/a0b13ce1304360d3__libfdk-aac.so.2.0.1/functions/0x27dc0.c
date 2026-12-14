// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 UNK_000b08cc、DAT_000b08d0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00027dc0
// 地址：0x27dc0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027dc0(uint *param_1,undefined2 *param_2,int param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  ushort uVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  char in_CY;
  byte *local_64;
  ushort local_5c;

  uVar13 = param_4 + 0xff & (int)param_4 >> 0x20;
  if (in_CY == '\0') {
    uVar13 = param_4;
  }
  if ((int)uVar13 >> 8 == 4) {
    puVar10 = &UNK_000b08cc;
  }
  else {
    puVar10 = &DAT_000b08d0;
  }
  iVar5 = param_5 * 6 + 0xe7;
  if (iVar5 < 0x19c) {
    *(char *)param_2 = (char)param_3;
    uVar6 = param_1[1];
    uVar22 = 2 - uVar6;
    uVar1 = (&DAT_000b08b4)[param_3];
    if ((int)uVar22 < 1) {
      uVar22 = *param_1;
      bVar3 = 0;
    }
    else {
      if (uVar22 == 0x20) {
        bVar3 = 0;
      }
      else {
        bVar3 = (byte)(*param_1 << (uVar22 & 0xff));
      }
      uVar22 = FUN_00099df8(param_1 + 2);
      uVar6 = param_1[1] + 0x20;
      *param_1 = uVar22;
    }
    param_1[1] = uVar6 - 2;
    *(byte *)((int)param_2 + 1) = ((byte)(uVar22 >> (uVar6 - 2 & 0xff)) | bVar3) & 3;
    if (0xff < (int)param_4) {
      iVar7 = param_5 + 0x22;
      iVar8 = (0x80 - param_5) - iVar7;
      local_64 = puVar10 + -1;
      puVar14 = param_2 + 9;
      puVar18 = param_1 + 2;
      iVar11 = -10 - (int)param_2;
      iVar17 = 0;
      pbVar15 = (byte *)(param_2 + 5);
      do {
        param_2 = param_2 + 1;
        local_64 = local_64 + 1;
        uVar21 = (uint)*local_64;
        uVar22 = param_1[1];
        uVar6 = uVar21 - uVar22;
        if ((int)uVar6 < 1) {
          uVar6 = *param_1;
          uVar4 = 0;
        }
        else {
          if (uVar6 == 0x20) {
            uVar4 = 0;
          }
          else {
            uVar4 = *param_1 << (uVar6 & 0xff);
          }
          uVar6 = FUN_00099df8(puVar18);
          uVar22 = param_1[1] + 0x20;
          *param_1 = uVar6;
        }
        uVar9 = (&DAT_000c5e24)[uVar21];
        param_1[1] = uVar22 - uVar21;
        uVar9 = (uVar6 >> (uVar22 - uVar21 & 0xff) | uVar4) & uVar9;
        if (uVar21 == 6) {
          bVar3 = (byte)uVar9 & 3;
          uVar6 = uVar9 & ~((int)uVar9 >> 0x20);
          if ((int)uVar9 < 0) {
            uVar6 = uVar9 + 3;
          }
          iVar12 = iVar17 + ((int)uVar6 >> 2);
        }
        else {
          if ((int)uVar9 < iVar8 * 4) {
            bVar3 = (byte)uVar9 & 3;
            uVar6 = uVar9 & ~((int)uVar9 >> 0x20);
            if ((int)uVar9 < 0) {
              uVar6 = uVar9 + 3;
            }
            iVar12 = iVar7 + ((int)uVar6 >> 2);
          }
          else if ((int)uVar9 < (param_5 + 0x20 + iVar8 * 2) * 2) {
            uVar9 = uVar9 + iVar8 * -4;
            iVar12 = (0x80 - param_5) + ((int)uVar9 >> 1);
            bVar3 = (byte)((uVar9 & 1) << 1);
          }
          else {
            bVar3 = 0;
            iVar12 = uVar9 + 0xa0 + iVar8 * -4 + (param_5 + 0x20) * -2;
          }
          iVar17 = iVar12 + -8;
          if (iVar12 + -8 < iVar7) {
            iVar17 = iVar7;
          }
          if (iVar5 < iVar17 + 0xf) {
            iVar17 = param_5 * 6 + 0xd8;
          }
        }
        *param_2 = (short)iVar12;
        pbVar16 = pbVar15 + 1;
        *pbVar15 = bVar3;
        uVar6 = param_1[1];
        uVar22 = 1 - uVar6;
        if ((int)uVar22 < 1) {
          uVar22 = *param_1;
          bVar3 = 0;
        }
        else {
          if (uVar22 == 0x20) {
            bVar3 = 0;
          }
          else {
            bVar3 = (byte)(*param_1 << (uVar22 & 0xff));
          }
          uVar22 = FUN_00099df8(puVar18);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar22;
        }
        param_1[1] = uVar6 - 1;
        pbVar15[4] = ((byte)(uVar22 >> (uVar6 - 1 & 0xff)) | bVar3) & 1;
        switch(uVar1) {
        case 0xc:
          uVar6 = param_1[1];
          uVar22 = 1 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 1;
          uVar21 = 5 - uVar6;
          param_1[1] = uVar6;
          *puVar14 = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 1;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          uVar21 = 1 - uVar6;
          uVar20 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          puVar14[1] = uVar20 & 0x1f;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 1;
          uVar21 = 5 - uVar6;
          param_1[1] = uVar6;
          puVar14[2] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 1;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
LAB_00028998:
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            goto LAB_000286fa;
          }
LAB_000289f4:
          uVar19 = 0;
          goto LAB_0002870a;
        default:
          uVar6 = param_1[1];
          break;
        case 0x10:
          uVar6 = param_1[1];
          uVar22 = 1 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 1;
          uVar21 = 5 - uVar6;
          param_1[1] = uVar6;
          uVar4 = uVar21;
          if ((int)uVar21 < 1) {
            uVar4 = 0;
          }
          *puVar14 = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 1;
          if (0 < (int)uVar21) {
            if (uVar4 == 0x20) {
              uVar4 = 0;
            }
            else {
              uVar4 = uVar22 << (uVar4 & 0xff);
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          param_1[1] = uVar6;
          uVar21 = 5 - uVar6;
          puVar14[1] = ((ushort)uVar4 | (ushort)(uVar22 >> (uVar6 & 0xff))) & 0x1f;
          if ((int)uVar21 < 1) goto LAB_000288a6;
LAB_000287a2:
          if (uVar21 == 0x20) {
            uVar19 = 0;
          }
          else {
            uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
          }
          uVar22 = FUN_00099df8(puVar18);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar22;
          goto LAB_000287c4;
        case 0x14:
          uVar6 = param_1[1];
          uVar22 = 5 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          param_1[1] = uVar6;
          uVar21 = 5 - uVar6;
          *puVar14 = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1f;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          param_1[1] = uVar6;
          uVar21 = 5 - uVar6;
          puVar14[1] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1f;
          if (0 < (int)uVar21) goto LAB_000287a2;
LAB_000288a6:
          uVar19 = 0;
LAB_000287c4:
          uVar20 = 0x1f;
          uVar6 = uVar6 - 5;
          param_1[1] = uVar6;
          uVar21 = 5 - uVar6;
          puVar14[2] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1f;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          goto LAB_000283d2;
        case 0x1c:
          uVar6 = param_1[1];
          uVar22 = 9 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          uVar21 = 9 - uVar6;
          uVar20 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          *puVar14 = uVar20 & 0x1ff;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          uVar21 = 5 - uVar6;
          param_1[1] = uVar6;
          puVar14[1] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1ff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 5;
          uVar21 = 5 - uVar6;
          param_1[1] = uVar6;
          puVar14[2] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1f;
          if ((int)uVar21 < 1) goto LAB_000289f4;
          if (uVar21 == 0x20) goto LAB_00028998;
          uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
LAB_000286fa:
          uVar22 = FUN_00099df8(puVar18);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar22;
LAB_0002870a:
          local_5c = 0x1f;
          uVar6 = uVar6 - 5;
LAB_000284ee:
          param_1[1] = uVar6;
          puVar14[3] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & local_5c;
          break;
        case 0x24:
          uVar6 = param_1[1];
          uVar22 = 9 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          param_1[1] = uVar6;
          uVar21 = 9 - uVar6;
          uVar20 = 0x1ff;
          *puVar14 = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1ff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          param_1[1] = uVar6;
          uVar21 = 9 - uVar6;
          puVar14[1] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1ff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          param_1[1] = uVar6;
          uVar21 = 9 - uVar6;
          puVar14[2] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1ff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          goto LAB_000283d2;
        case 0x2c:
          uVar6 = param_1[1];
          uVar22 = 0xd - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
          uVar21 = 0xd - uVar6;
          uVar20 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          *puVar14 = uVar20 & 0x1fff;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
          uVar21 = 9 - uVar6;
          param_1[1] = uVar6;
          puVar14[1] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          local_5c = 0x1ff;
          uVar21 = 9 - uVar6;
          uVar20 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          puVar14[2] = uVar20 & 0x1ff;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 9;
          goto LAB_000284ee;
        case 0x34:
          uVar6 = param_1[1];
          uVar22 = 0xd - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
          param_1[1] = uVar6;
          uVar21 = 0xd - uVar6;
          uVar20 = 0x1fff;
          *puVar14 = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
          param_1[1] = uVar6;
          uVar21 = 0xd - uVar6;
          puVar14[1] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
          param_1[1] = uVar6;
          uVar21 = 0xd - uVar6;
          puVar14[2] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x1fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xd;
LAB_000283d2:
          param_1[1] = uVar6;
          puVar14[3] = (uVar19 | (ushort)(uVar22 >> (uVar6 & 0xff))) & uVar20;
          break;
        case 0x40:
          uVar6 = param_1[1];
          uVar22 = 2 - uVar6;
          if ((int)uVar22 < 1) {
            uVar22 = *param_1;
            uVar19 = 0;
          }
          else {
            if (uVar22 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(*param_1 << (uVar22 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 2;
          uVar21 = 2 - uVar6;
          uVar19 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          uVar20 = uVar19 & 3;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          *puVar14 = uVar20;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 2;
          uVar21 = 2 - uVar6;
          uVar19 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          uVar20 = uVar19 & 3;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          puVar14[1] = uVar20;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 2;
          uVar21 = 2 - uVar6;
          uVar19 = (ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19;
          uVar20 = uVar19 & 3;
          param_1[1] = uVar6;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          puVar14[2] = uVar20;
          if (0 < (int)uVar21) {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 2;
          uVar4 = 0xe - uVar6;
          param_1[1] = uVar6;
          uVar21 = uVar4;
          if ((int)uVar4 < 1) {
            uVar21 = 0;
          }
          puVar14[3] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 3;
          if (0 < (int)uVar4) {
            if (uVar21 == 0x20) {
              uVar21 = 0;
            }
            else {
              uVar21 = uVar22 << (uVar21 & 0xff);
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xe;
          param_1[1] = uVar6;
          uVar4 = 0xe - uVar6;
          puVar14[4] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | (ushort)uVar21) & 0x3fff;
          if ((int)uVar4 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar4 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar4 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xe;
          param_1[1] = uVar6;
          uVar21 = 0xe - uVar6;
          puVar14[5] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x3fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xe;
          param_1[1] = uVar6;
          uVar21 = 0xe - uVar6;
          puVar14[6] = ((ushort)(uVar22 >> (uVar6 & 0xff)) | uVar19) & 0x3fff;
          if ((int)uVar21 < 1) {
            uVar19 = 0;
          }
          else {
            if (uVar21 == 0x20) {
              uVar19 = 0;
            }
            else {
              uVar19 = (ushort)(uVar22 << (uVar21 & 0xff));
            }
            uVar22 = FUN_00099df8(puVar18);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar22;
          }
          uVar6 = uVar6 - 0xe;
          param_1[1] = uVar6;
          puVar14[7] = (uVar19 | (ushort)(uVar22 >> (uVar6 & 0xff))) & 0x3fff;
        }
        uVar22 = 7 - uVar6;
        if ((int)uVar22 < 1) {
          uVar22 = *param_1;
          bVar3 = 0;
        }
        else {
          if (uVar22 == 0x20) {
            bVar3 = 0;
          }
          else {
            bVar3 = (byte)(*param_1 << (uVar22 & 0xff));
          }
          uVar22 = FUN_00099df8(puVar18);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar22;
        }
        param_1[1] = uVar6 - 7;
        puVar14 = puVar14 + 8;
        pbVar15[0x48] = ((byte)(uVar22 >> (uVar6 - 7 & 0xff)) | bVar3) & 0x7f;
        pbVar15 = pbVar16;
      } while ((int)(pbVar16 + iVar11) < (int)uVar13 >> 8);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0x4004;
  }
  return uVar2;
}
