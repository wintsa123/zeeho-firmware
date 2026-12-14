// 功能：实现 lzo1b_999_compress_callback：转换、编码或序列化数据；调用 memset、memcpy、FUN_000155a0、_lzo1b_store_run，操作全局量 LAB_00015b84、LAB_00015ae2，根据条件分支处理，包含循环遍历。
// 名称：lzo1b_999_compress_callback
// 地址：0x159e4
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo1b_999_compress_callback
              (byte *param_1,uint param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5,
              int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  byte *local_6c;
  byte *pbStack_68;
  byte *local_64;
  int local_5c;
  undefined4 local_58;
  byte *local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  param_5[7] = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  pbVar5 = param_1 + param_2;
  local_3c = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_54 = (byte *)0x0;
  uStack_50 = 0;
  local_58 = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_4c = 0;
  local_40 = 0;
  param_5[8] = 0;
  param_5[5] = 0;
  param_5[6] = 0;
  param_5[2] = 2;
  *param_5 = 0xffff;
  param_5[1] = 0x800;
  param_5[0xb] = &local_88;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  local_5c = param_6;
  param_5[0x15] = 0xffff;
  param_5[0x14] = (int)param_5 + 0x1085b;
  param_5[0x13] = 0x107ff;
  local_88 = 1;
  local_6c = param_1;
  pbStack_68 = param_1;
  local_64 = pbVar5;
  memset(param_5 + 0x29415,0,0x10000);
  param_5[9] = param_2;
  param_5[0x10] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x11] = 0;
  param_5[0x16] = 0;
  if (param_2 == 0) {
    param_5[0x12] = 0x800;
LAB_00015b84:
    *(undefined1 *)((int)param_5 + param_2 + 0x5e) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5d) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5c) = 0;
  }
  else {
    if (0x800 < param_2) {
      param_5[9] = 0x800;
      memcpy(param_5 + 0x17,param_1,0x800);
      local_6c = param_1 + 0x800;
      param_5[0x10] = 0x800;
      param_5[0x12] = 0x800;
      param_5[5] = 0;
      goto joined_r0x00015b9c;
    }
    memcpy(param_5 + 0x17,param_1,param_2);
    param_5[0x10] = param_2;
    param_5[0x12] = 0x800;
    local_6c = pbVar5;
    if (param_2 < 3) goto LAB_00015b84;
  }
  param_5[5] = 0;
joined_r0x00015b9c:
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar3 = FUN_000155a0(&local_88,param_5,0);
  if (iVar3 == 0) {
    pbVar5 = param_3;
    if (local_84 != 0) {
      uVar6 = 0;
      do {
        uVar2 = local_7c;
        uVar1 = local_80;
        if (uVar6 == 0) {
          param_1 = local_6c + -local_84;
        }
        if ((local_80 < 3) || (0x2000 < local_7c && local_80 < 4)) {
          uVar6 = uVar6 + 1;
          FUN_000155a0(&local_88,param_5,1,0);
LAB_00015ae2:
          local_54 = (byte *)((int)pbVar5 - (int)param_3);
        }
        else {
          pbVar7 = param_1;
          if (uVar6 != 0) {
            if (uVar6 == 1) {
              if (local_3c != 3) {
                if (local_80 < local_84) goto LAB_00015c1c;
                goto LAB_00015b24;
              }
              bVar11 = 7 < local_80;
              bVar10 = local_80 == 8;
              if (local_80 < 9) {
                bVar11 = 0x1fff < local_7c;
                bVar10 = local_7c == 0x2000;
              }
              bVar10 = !bVar11 || bVar10;
              uVar8 = 1;
LAB_00015c64:
              pbVar5[-2] = pbVar5[-2] & 0x1f;
              pbVar7 = param_1 + 1;
              *pbVar5 = *param_1;
              local_38 = local_38 + 1;
              pbVar5 = pbVar5 + 1;
            }
            else {
              if (local_80 < local_84) {
                uVar9 = 1;
                goto LAB_00015c1e;
              }
LAB_00015b24:
              bVar11 = 7 < local_80;
              bVar10 = local_80 == 8;
              if (local_80 < 9) {
                bVar11 = 0x1fff < local_7c;
                bVar10 = local_7c == 0x2000;
              }
              uVar8 = 1;
              if (!bVar11 || bVar10) {
                bVar10 = true;
              }
              else {
                bVar10 = false;
              }
LAB_00015b36:
              pbVar5 = (byte *)_lzo1b_store_run(pbVar5,param_1,uVar6);
              if (0x117 < uVar6) goto LAB_00015b4c;
            }
            local_3c = uVar1;
LAB_00015b50:
            if (bVar10) {
              *pbVar5 = (byte)(uVar2 - 1) & 0x1f | ((char)uVar1 + -1) * ' ';
              pbVar5[1] = (byte)(uVar2 - 1 >> 5);
              local_30 = local_30 + 1;
            }
            else {
              pbVar4 = pbVar5;
              if (uVar1 < 0x23) {
                *pbVar5 = (char)uVar1 - 3U | 0x20;
              }
              else {
                uVar6 = uVar1 - 0x22;
                *pbVar5 = 0x20;
                for (; pbVar4 = pbVar4 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
                  *pbVar4 = 0;
                }
                *pbVar4 = (byte)uVar6;
              }
              pbVar5 = pbVar4 + 1;
              *pbVar5 = (byte)uVar2;
              pbVar4[2] = (byte)(uVar2 >> 8);
              local_3c = 0;
              local_2c = local_2c + 1;
            }
            pbVar5 = pbVar5 + 2;
            FUN_000155a0(&local_88,param_5,uVar1,uVar8);
            uVar6 = 0;
            param_1 = pbVar7;
            goto LAB_00015ae2;
          }
          if ((local_3c != 3) || (local_84 <= local_80)) {
            bVar11 = 0x1fff < local_7c;
            bVar10 = local_7c == 0x2000;
            if (local_7c < 0x2001) {
              bVar11 = 7 < local_80;
              bVar10 = local_80 == 8;
            }
            uVar8 = 1;
            if (!bVar11 || bVar10) {
              bVar10 = true;
            }
            else {
              bVar10 = false;
            }
LAB_00015b4c:
            local_3c = 0;
            goto LAB_00015b50;
          }
LAB_00015c1c:
          uVar9 = uVar6;
LAB_00015c1e:
          FUN_000155a0(&local_88,param_5,1,0);
          bVar11 = 7 < uVar1;
          bVar10 = uVar1 == 8;
          if (uVar1 < 9) {
            bVar11 = 0x1fff < uVar2;
            bVar10 = uVar2 == 0x2000;
          }
          if (!bVar11 || bVar10) {
            bVar10 = true;
            if (0x2000 < local_7c) {
              uVar9 = uVar9 + 1;
            }
          }
          else {
            bVar10 = false;
          }
          if (local_80 < uVar9 + uVar1) {
            uVar8 = 2;
            if (uVar6 == 0) goto LAB_00015b4c;
            if (uVar6 == 1) {
              uVar8 = 2;
              if (local_3c == 3) goto LAB_00015c64;
            }
            else {
              uVar8 = 2;
            }
            goto LAB_00015b36;
          }
          uVar6 = uVar6 + 1;
          local_40 = local_40 + 1;
        }
      } while (local_84 != 0);
      if (uVar6 != 0) {
        pbVar5 = (byte *)_lzo1b_store_run(pbVar5,param_1,uVar6);
      }
    }
    *pbVar5 = 0x21;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    local_54 = pbVar5 + (3 - (int)param_3);
    *param_4 = local_54;
    if ((local_5c != 0) && (*(code **)(local_5c + 8) != (code *)0x0)) {
      (**(code **)(local_5c + 8))(local_5c,local_58);
    }
  }
  return iVar3;
}
