// 功能：实现 lzo2a_999_compress_callback：转换、编码或序列化数据；调用 memset、memcpy、FUN_00021bd0，操作全局量 LAB_0002227e、LAB_00022290，根据条件分支处理，包含循环遍历。
// 名称：lzo2a_999_compress_callback
// 地址：0x22148
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo2a_999_compress_callback
              (void *param_1,uint param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5,
              int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  byte *local_a0;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  byte *local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_68;
  void *pvStack_64;
  void *local_60;
  int local_58;
  undefined4 local_54;
  byte *local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  pvVar12 = (void *)((int)param_1 + param_2);
  *param_5 = 0x1fff;
  param_5[1] = 0x800;
  param_5[0x13] = 0x27ff;
  param_5[0xb] = &local_84;
  param_5[2] = 1;
  param_5[7] = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_70 = 0;
  local_74 = 0;
  local_50 = (byte *)0x0;
  uStack_4c = 0;
  local_54 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_3c = 0;
  param_5[8] = 0;
  param_5[5] = 0;
  param_5[6] = 0;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  local_84 = 1;
  param_5[0x14] = (int)param_5 + 0x285b;
  param_5[0x15] = 0x1fff;
  local_58 = param_6;
  local_68 = param_1;
  pvStack_64 = param_1;
  local_60 = pvVar12;
  memset(param_5 + 0x5416,0,0x8000);
  memset(param_5 + 0x7416,0xff,0x20000);
  param_5[9] = param_2;
  param_5[0x10] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x11] = 0;
  param_5[0x16] = 0;
  if (param_2 == 0) {
    param_5[0x12] = 0x800;
LAB_0002227e:
    *(undefined1 *)((int)param_5 + param_2 + 0x5e) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5d) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5c) = 0;
LAB_00022290:
    param_5[5] = 0;
  }
  else {
    if (param_2 < 0x801) {
      memcpy(param_5 + 0x17,param_1,param_2);
      param_5[0x10] = param_2;
      param_5[0x12] = 0x800;
      local_68 = pvVar12;
      if (param_2 < 3) goto LAB_0002227e;
      goto LAB_00022290;
    }
    param_5[9] = 0x800;
    memcpy(param_5 + 0x17,param_1,0x800);
    local_68 = (void *)((int)param_1 + 0x800);
    param_5[5] = 0;
    param_5[0x10] = 0x800;
    param_5[0x12] = 0x800;
  }
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar2 = FUN_00021bd0(&local_84,param_5,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_80 == 0) {
    uVar15 = 2;
    pbVar5 = param_3 + 1;
    uVar8 = 3;
    local_a0 = param_3;
LAB_00022650:
    bVar6 = (byte)uVar8;
    bVar4 = (char)(1 << (uVar15 & 0xff)) - 1;
  }
  else {
    uVar15 = 0;
    pbVar5 = (byte *)0x0;
    pbVar10 = param_3;
    uVar8 = 0;
    local_a0 = pbVar5;
    do {
      pbVar9 = local_78;
      uVar1 = local_7c;
      pbVar3 = local_a0;
      uVar14 = local_7c - 2;
      bVar4 = (byte)local_78;
      if (uVar14 < 4) {
        if ((byte *)0x100 < local_78) goto LAB_0002244a;
        if (local_80 <= local_7c) {
          uVar7 = 1;
LAB_00022260:
          pbVar5 = pbVar10;
          if (uVar8 == 0) {
            uVar15 = uVar15 | 1;
            uVar13 = 2;
            local_a0 = pbVar10 + 1;
LAB_00022272:
            uVar11 = uVar13 + 2;
            pbVar10 = local_a0;
            local_a0 = pbVar5;
LAB_00022598:
            pbVar3 = local_a0;
            uVar15 = uVar14 << (uVar13 & 0xff) | uVar15;
            pbVar5 = pbVar10;
            if (uVar11 < 8) {
              pbVar10 = local_a0;
LAB_0002256c:
              uVar13 = uVar11 + 1;
              local_a0 = pbVar10;
            }
            else {
              uVar11 = uVar13 - 6;
              if (uVar11 == 0) {
                uVar13 = 1;
              }
              else {
                uVar13 = uVar13 - 5;
                pbVar5 = pbVar10 + 1;
                local_a0 = pbVar10;
              }
              *pbVar3 = (byte)uVar15;
              uVar15 = uVar15 >> 8;
            }
          }
          else {
            uVar11 = uVar8 + 1;
            uVar15 = 1 << (uVar8 & 0xff) | uVar15;
            if (7 < uVar11) {
              uVar11 = uVar8 - 7;
              *local_a0 = (byte)uVar15;
              if (uVar11 != 0) {
                local_a0 = pbVar10 + 1;
              }
              uVar15 = uVar15 >> 8;
              if (uVar11 != 0) {
                goto LAB_00022578;
              }
              uVar15 = uVar15 | uVar14 * 2;
              pbVar5 = pbVar10 + 1;
              uVar11 = 3;
              goto LAB_0002256c;
            }
            pbVar5 = local_a0;
            local_a0 = pbVar10;
LAB_00022578:
            uVar13 = uVar11 + 1;
            if (uVar13 < 8) goto LAB_00022272;
            uVar13 = uVar11 - 7;
            *pbVar5 = (byte)uVar15;
            uVar15 = uVar15 >> 8;
            if (uVar13 != 0) {
              uVar11 = uVar11 - 5;
              pbVar10 = local_a0 + 1;
              goto LAB_00022598;
            }
            uVar15 = uVar14 | uVar15;
            uVar13 = 3;
            uVar11 = 2;
            pbVar5 = local_a0 + 1;
          }
          pbVar10 = pbVar5 + 1;
          *pbVar5 = bVar4 - 1;
          local_38 = local_38 + 1;
          goto LAB_00022390;
        }
        bVar6 = *(byte *)(param_5 + 10);
        pbVar5 = (byte *)FUN_00021bd0(&local_84,param_5,1,0);
        iVar16 = 2;
        iVar2 = 2;
LAB_000225f8:
        uVar11 = local_7c - 2;
        if ((3 < uVar11) || (pbVar5 = local_78, (byte *)0x100 < local_78)) {
          iVar2 = iVar2 + iVar16;
          goto LAB_000223b2;
        }
LAB_00022508:
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        if (local_7c < iVar2 + uVar1) {
          uVar7 = 2;
          goto LAB_000223c4;
        }
LAB_0002251c:
        local_3c = local_3c + 1;
        if (uVar8 == 0) {
          uVar11 = 1;
          pbVar9 = pbVar10 + 1;
          local_a0 = pbVar10;
        }
        else {
          uVar11 = uVar8 + 1;
          pbVar9 = pbVar10;
          if (7 < uVar11) {
            uVar11 = uVar8 - 7;
            if (uVar11 != 0) {
              local_a0 = pbVar10;
            }
            *pbVar3 = (byte)uVar15;
            uVar15 = uVar15 >> 8;
            if (uVar11 != 0) {
              pbVar9 = pbVar10 + 1;
            }
          }
        }
        uVar13 = uVar11 + 1;
        pbVar10 = pbVar9 + 1;
        *pbVar9 = bVar6;
        local_48 = local_48 + 1;
      }
      else {
        if (local_7c < 10) {
LAB_0002244a:
          if (2 < local_7c) {
            if (local_7c < local_80) {
              bVar6 = *(byte *)(param_5 + 10);
              pbVar5 = (byte *)FUN_00021bd0(&local_84,param_5,1,0);
              if ((uVar14 < 4) && (pbVar9 < (byte *)0x101)) {
                iVar16 = 0;
                iVar2 = 1;
                goto LAB_000225f8;
              }
              goto LAB_000223ac;
            }
            uVar7 = 1;
            goto LAB_000223c4;
          }
          if (uVar8 == 0) {
            uVar11 = 1;
            pbVar5 = pbVar10 + 1;
            local_a0 = pbVar10;
          }
          else {
            uVar11 = uVar8 + 1;
            pbVar5 = pbVar10;
            if (7 < uVar11) {
              uVar11 = uVar8 - 7;
              if (uVar11 != 0) {
                local_a0 = pbVar10;
              }
              *pbVar3 = (byte)uVar15;
              uVar15 = uVar15 >> 8;
              if (uVar11 != 0) {
                pbVar5 = pbVar10 + 1;
              }
            }
          }
          pbVar10 = pbVar5 + 1;
          *pbVar5 = (byte)param_5[10];
          uVar13 = uVar11 + 1;
          local_48 = local_48 + 1;
          pbVar5 = (byte *)FUN_00021bd0(&local_84,param_5,1,0);
        }
        else {
          if (local_7c < local_80) {
            bVar6 = *(byte *)(param_5 + 10);
            pbVar5 = (byte *)FUN_00021bd0(&local_84,param_5,1,0);
LAB_000223ac:
            iVar2 = 1;
            uVar11 = local_7c - 2;
LAB_000223b2:
            if ((uVar11 < 4) && (local_78 < (byte *)0x101)) goto LAB_00022508;
            if (iVar2 + uVar1 <= local_7c) goto LAB_0002251c;
            uVar7 = 2;
LAB_000223c4:
            bVar18 = (byte *)0xff < pbVar9;
            bVar17 = pbVar9 == (byte *)0x100;
            if (pbVar9 < (byte *)0x101) {
              bVar18 = 2 < uVar14;
              bVar17 = uVar14 == 3;
            }
            if (!(bVar18 && !bVar17)) goto LAB_00022260;
            if (uVar8 == 0) goto LAB_00022364;
LAB_000223d8:
            uVar13 = uVar8 + 1;
            uVar15 = 1 << (uVar8 & 0xff) | uVar15;
            if (uVar13 < 8) {
              pbVar5 = pbVar10;
LAB_000224cc:
              pbVar10 = local_a0;
              uVar11 = uVar13 + 1;
              uVar15 = 1 << (uVar13 & 0xff) | uVar15;
              pbVar3 = pbVar5;
              if (uVar11 < 8) {
                goto LAB_0002236c;
              }
              uVar11 = uVar13 - 7;
              if (uVar11 == 0) {
                uVar13 = 1;
              }
              else {
                uVar13 = uVar13 - 6;
                pbVar3 = pbVar5 + 1;
                local_a0 = pbVar5;
              }
              *pbVar10 = (byte)uVar15;
              uVar15 = uVar15 >> 8;
              goto LAB_00022372;
            }
            uVar13 = uVar8 - 7;
            if (uVar13 != 0) {
              pbVar5 = pbVar10 + 1;
              local_a0 = pbVar10;
            }
            *pbVar3 = (byte)uVar15;
            uVar15 = uVar15 >> 8;
            if (uVar13 != 0) goto LAB_000224cc;
            uVar15 = uVar15 | 1;
            pbVar3 = pbVar10 + 1;
            uVar13 = 2;
            uVar11 = 1;
            local_a0 = pbVar10;
            if (uVar1 < 10) goto LAB_00022376;
          }
          else {
            uVar7 = 1;
            if (uVar8 != 0) goto LAB_000223d8;
LAB_00022364:
            uVar15 = uVar15 | 3;
            pbVar3 = pbVar10 + 1;
            uVar11 = 2;
LAB_0002236c:
            uVar13 = uVar11 + 1;
            local_a0 = pbVar10;
LAB_00022372:
            if (uVar1 < 10) {
LAB_00022376:
              pbVar10 = pbVar3 + 2;
              *pbVar3 = bVar4 & 0x1f | (char)uVar14 * ' ';
              pbVar3[1] = (byte)((uint)pbVar9 >> 5);
              local_34 = local_34 + 1;
              goto LAB_00022390;
            }
          }
          uVar8 = uVar1 - 9;
          *pbVar3 = bVar4 & 0x1f;
          pbVar3[1] = (byte)((uint)pbVar9 >> 5);
          pbVar5 = pbVar3 + 2;
          for (; 0xff < uVar8; uVar8 = uVar8 - 0xff) {
            *pbVar5 = 0;
            pbVar5 = pbVar5 + 1;
          }
          pbVar10 = pbVar5 + 1;
          *pbVar5 = (byte)uVar8;
          local_30 = local_30 + 1;
LAB_00022390:
          pbVar5 = (byte *)FUN_00021bd0(&local_84,param_5,uVar1,uVar7);
        }
        local_50 = (byte *)((int)pbVar10 - (int)param_3);
      }
      uVar8 = uVar11;
    } while (local_80 != 0);
    if (uVar11 == 0) {
      local_50 = pbVar10 + 1;
      uVar8 = uVar15 | 1;
      if (uVar13 < 8) {
        local_a0 = pbVar10;
      }
      else {
        *pbVar10 = (byte)uVar8;
        uVar13 = 0xfffffff9;
        local_a0 = local_50;
LAB_00022474:
        uVar8 = uVar15 >> 8;
        local_50 = local_a0 + 1;
      }
LAB_00022478:
      uVar15 = uVar13 + 1;
      uVar8 = uVar8 | 1 << (uVar13 & 0xff);
      pbVar5 = local_50;
      if (uVar15 < 8) goto LAB_00022650;
      *local_a0 = (byte)uVar8;
      if (uVar13 - 7 == 0) {
        *local_50 = 0x20;
        local_50[1] = 0;
        goto LAB_0002231a;
      }
      bVar6 = (byte)(uVar8 >> 8);
      bVar4 = (char)(1 << (uVar13 - 7 & 0xff)) - 1;
      pbVar5 = local_50 + 1;
      local_a0 = local_50;
    }
    else {
      uVar8 = 1 << (uVar11 & 0xff) | uVar15;
      local_50 = pbVar10;
      if (uVar13 < 8) goto LAB_00022478;
      uVar13 = uVar11 - 7;
      if (uVar13 == 0) {
        pbVar5 = pbVar10 + 1;
      }
      *local_a0 = (byte)uVar8;
      if (uVar13 != 0) {
        local_a0 = pbVar10;
        uVar15 = uVar8;
        goto LAB_00022474;
      }
      bVar6 = (byte)(uVar8 >> 8) | 1;
      bVar4 = 1;
      local_a0 = pbVar10;
    }
  }
  *pbVar5 = 0x20;
  pbVar5[1] = 0;
  *local_a0 = bVar6 & bVar4;
  local_50 = pbVar5;
LAB_0002231a:
  local_50 = local_50 + (2 - (int)param_3);
  *param_4 = local_50;
  if ((local_58 != 0) && (*(code **)(local_58 + 8) != (code *)0x0)) {
    (**(code **)(local_58 + 8))(local_58,local_54,local_50,0);
  }
  return 0;
}
