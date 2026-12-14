// 功能：实现 lzo1f_999_compress_callback：转换、编码或序列化数据；调用 memset、memcpy、FUN_0001a154、FUN_0001a0fc，操作全局量 LAB_0001a798、LAB_0001a7d2，根据条件分支处理，包含循环遍历。
// 名称：lzo1f_999_compress_callback
// 地址：0x1a5e0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo1f_999_compress_callback
              (void *param_1,uint param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5,
              int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  bool bVar12;
  void *local_98;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_6c;
  void *pvStack_68;
  void *local_64;
  int local_5c;
  undefined4 local_58;
  byte *local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  param_5[7] = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  pvVar8 = (void *)((int)param_1 + param_2);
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
  *param_5 = 0x3fff;
  param_5[1] = 0x800;
  param_5[0xb] = &local_88;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  local_5c = param_6;
  param_5[0x15] = 0x3fff;
  param_5[0x13] = 0x47ff;
  param_5[0x14] = (int)param_5 + 0x485b;
  local_88 = 1;
  local_6c = param_1;
  pvStack_68 = param_1;
  local_64 = pvVar8;
  memset(param_5 + 0x7c16,0,0x8000);
  param_5[9] = param_2;
  param_5[0x10] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x11] = 0;
  param_5[0x16] = 0;
  if (param_2 == 0) {
    param_5[0x12] = 0x800;
LAB_0001a798:
    *(undefined1 *)((int)param_5 + param_2 + 0x5e) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5d) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5c) = 0;
  }
  else {
    if (0x800 < param_2) {
      param_5[9] = 0x800;
      memcpy(param_5 + 0x17,param_1,0x800);
      local_6c = (void *)((int)param_1 + 0x800);
      param_5[0x10] = 0x800;
      param_5[0x12] = 0x800;
      param_5[5] = 0;
      goto joined_r0x0001a7b0;
    }
    memcpy(param_5 + 0x17,param_1,param_2);
    param_5[0x10] = param_2;
    param_5[0x12] = 0x800;
    local_6c = pvVar8;
    if (param_2 < 3) goto LAB_0001a798;
  }
  param_5[5] = 0;
joined_r0x0001a7b0:
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar3 = FUN_0001a154(&local_88,param_5,0);
  if (iVar3 == 0) {
    pbVar5 = param_3;
    if (local_84 != 0) {
      uVar7 = 0;
      local_98 = param_1;
      do {
        uVar2 = local_7c;
        uVar1 = local_80;
        if (uVar7 == 0) {
          local_98 = (void *)((int)local_6c - local_84);
          if (local_80 < 3) goto LAB_0001a7d2;
LAB_0001a6ea:
          iVar9 = 1;
          if (local_80 < local_84) goto LAB_0001a804;
LAB_0001a6f6:
          bVar12 = 0x7ff < local_7c;
          bVar11 = local_7c == 0x800;
          if (local_7c < 0x801) {
            bVar12 = 7 < local_80;
            bVar11 = local_80 == 8;
          }
          uVar10 = 1;
          bVar11 = !bVar12 || bVar11;
LAB_0001a70a:
          if (uVar7 == 0) {
            local_38 = 0;
            pbVar4 = pbVar5;
          }
          else {
            pbVar4 = (byte *)FUN_0001a0fc(pbVar5,local_98,uVar7,param_3);
            local_38 = uVar1;
          }
          if (bVar11) {
            pbVar5 = pbVar4 + 2;
            *pbVar4 = (char)(uVar2 - 1) * '\x04' & 0x1cU | ((char)uVar1 + -2) * ' ';
            pbVar4[1] = (byte)(uVar2 - 1 >> 3);
            local_30 = local_30 + 1;
          }
          else {
            bVar11 = uVar2 == 0x1000;
            if (uVar2 < 0x1001) {
              bVar11 = uVar1 == 3;
            }
            if (bVar11) {
              if (uVar7 == 0) goto LAB_0001a8be;
              pbVar5 = pbVar4 + 2;
              *pbVar4 = (char)(uVar2 - 0x801) * '\x04' & 0x1c;
              pbVar4[1] = (byte)(uVar2 - 0x801 >> 3);
              local_34 = local_34 + 1;
            }
            else {
              if (uVar1 < 0x22) {
LAB_0001a8be:
                *pbVar4 = (char)uVar1 - 2U | 0xe0;
              }
              else {
                uVar6 = uVar1 - 0x21;
                *pbVar4 = 0xe0;
                for (; pbVar4 = pbVar4 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
                  *pbVar4 = 0;
                }
                *pbVar4 = (byte)uVar6;
              }
              pbVar5 = pbVar4 + 3;
              pbVar4[1] = (byte)(uVar2 << 2);
              pbVar4[2] = (byte)(uVar2 >> 6);
              local_2c = local_2c + 1;
            }
          }
          local_3c = uVar7;
          FUN_0001a154(&local_88,param_5,uVar1,uVar10);
          uVar7 = 0;
LAB_0001a74a:
          local_54 = (byte *)((int)pbVar5 - (int)param_3);
        }
        else {
          if (local_80 < 3) {
LAB_0001a7d2:
            uVar7 = uVar7 + 1;
            FUN_0001a154(&local_88,param_5,1,0);
            goto LAB_0001a74a;
          }
          if (uVar7 < 3) goto LAB_0001a6ea;
          if (uVar7 == 3 || uVar7 == 0x1f) {
            iVar9 = 3;
          }
          else {
            iVar9 = 1;
          }
          if (local_84 <= local_80) goto LAB_0001a6f6;
LAB_0001a804:
          FUN_0001a154(&local_88,param_5,1,0);
          bVar12 = 7 < uVar1;
          bVar11 = uVar1 == 8;
          if (uVar1 < 9) {
            bVar12 = 0x7ff < uVar2;
            bVar11 = uVar2 == 0x800;
          }
          bVar11 = !bVar12 || bVar11;
          uVar6 = local_80;
          if (bVar11) {
            if (local_7c < 0x801) {
              if (uVar1 != 3 || local_80 != 3) goto LAB_0001a8f6;
              bVar11 = true;
            }
            else if (iVar9 + 1 + uVar1 <= local_80) goto LAB_0001a836;
LAB_0001a8fc:
            uVar10 = 2;
            goto LAB_0001a70a;
          }
          if ((local_80 < 9) && (0x800 < uVar2 && local_7c < 0x801)) {
            iVar9 = iVar9 + -1;
          }
          else if (local_80 == 3 && uVar1 == 3) {
            if (uVar2 < 0x801 || 0x1000 < local_7c) {
              uVar10 = 2;
              bVar11 = false;
              goto LAB_0001a70a;
            }
            iVar9 = iVar9 + -1;
            uVar6 = 3;
          }
LAB_0001a8f6:
          if (uVar6 < iVar9 + uVar1) goto LAB_0001a8fc;
LAB_0001a836:
          uVar7 = uVar7 + 1;
          local_40 = local_40 + 1;
        }
      } while (local_84 != 0);
      if (uVar7 != 0) {
        pbVar5 = (byte *)FUN_0001a0fc(pbVar5,local_98,uVar7,param_3);
      }
    }
    *pbVar5 = 0xe1;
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
