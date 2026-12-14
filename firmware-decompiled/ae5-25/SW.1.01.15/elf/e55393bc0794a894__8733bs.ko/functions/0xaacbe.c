// 功能：实现 mpt_SetTxPower：设置、写入或发送数据；调用 PHY_SetTxPowerIndex、printk，使用字符串 "%s%sRTW: <===mpt_SetTxPower: Illegal channel!…"，并访问全局量 LAB_000aad0c，按多分支选择处理路径。
// 名称：mpt_SetTxPower
// 地址：0xaacbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void mpt_SetTxPower(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 uStack_49;
  byte local_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte local_28 [8];

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  bVar8 = cVar1 - 0x2dU;
  if (2 < (byte)(cVar1 - 0x2dU)) {
    bVar8 = cVar1 - 0xf;
  }
  if (bVar8 < 3) {
    switch(param_2) {
    case 0:
      uVar9 = 3;
      goto LAB_000aad0c;
    case 1:
      uVar9 = 3;
      goto LAB_000aad50;
    default:
      goto switchD_000aacfc_caseD_2;
    case 3:
      local_48[0] = 0x80;
      local_48[1] = 0x81;
      local_48[2] = 0x82;
      local_48[3] = 0x83;
      uStack_44 = 0x87868584;
      uStack_40 = 0x8b8a8988;
      uStack_3c = 0x8f8e8d8c;
      local_38 = 0x93929190;
      uStack_34 = 0x97969594;
      uStack_30 = 0x9b9a9998;
      uStack_2c = 0x9f9e9d9c;
      uVar9 = 3;
      bVar8 = 0x9f;
      goto LAB_000aadb8;
    case 4:
      local_48[0] = 0xa0;
      local_48[1] = 0xa1;
      local_48[2] = 0xa2;
      local_48[3] = 0xa3;
      uStack_44 = 0xa7a6a5a4;
      uStack_40 = 0xabaaa9a8;
      uStack_3c = 0xafaeadac;
      local_38 = 0xb3b2b1b0;
      uStack_34 = 0xb7b6b5b4;
      uStack_30 = 0xbbbab9b8;
      uStack_2c = 0xbfbebdbc;
      local_28[0] = 0xc0;
      local_28[1] = 0xc1;
      local_28[2] = 0xc2;
      local_28[3] = 0xc3;
      local_28[4] = 0xc4;
      local_28[5] = 0xc5;
      local_28[6] = 0xc6;
      local_28[7] = 199;
      uVar9 = 3;
      bVar8 = 199;
    }
  }
  else {
    bVar11 = cVar1 != '0';
    bVar10 = (byte)(cVar1 - 0x30U) == 1;
    if (1 < (byte)(cVar1 - 0x30U)) {
      bVar11 = 9 < (byte)(cVar1 - 0x1bU);
      bVar10 = (byte)(cVar1 - 0x1bU) == 10;
    }
    if (!bVar11 || bVar10) {
      switch(param_2) {
      case 0:
        uVar9 = 0;
        goto LAB_000aad0c;
      case 1:
        uVar9 = 0;
        goto LAB_000aad50;
      default:
        goto switchD_000aacfc_caseD_2;
      case 3:
        local_48[0] = 0x80;
        local_48[1] = 0x81;
        local_48[2] = 0x82;
        local_48[3] = 0x83;
        uStack_44 = 0x87868584;
        uStack_40 = 0x8b8a8988;
        uStack_3c = 0x8f8e8d8c;
        local_38 = 0x93929190;
        uStack_34 = 0x97969594;
        uStack_30 = 0x9b9a9998;
        uStack_2c = 0x9f9e9d9c;
        uVar9 = 0;
        bVar8 = 0x87;
        goto LAB_000aadb8;
      case 4:
        iVar2 = 1;
        uVar9 = 0;
      }
    }
    else {
      switch(param_2) {
      case 0:
        uVar9 = 1;
LAB_000aad0c:
        local_48[0] = 2;
        local_48[1] = 4;
        local_48[2] = 0xb;
        local_48[3] = 0x16;
        uVar7 = 0;
        do {
          pbVar4 = local_48;
          do {
            puVar5 = (undefined4 *)((int)pbVar4 + 1);
            PHY_SetTxPowerIndex(param_1,*param_3,uVar7,*pbVar4);
            pbVar4 = (byte *)puVar5;
          } while (puVar5 != &uStack_44);
          uVar7 = uVar7 + 1;
          param_3 = param_3 + 1;
        } while ((uVar7 & 0xff) <= uVar9);
        return;
      case 1:
        uVar9 = 1;
LAB_000aad50:
        local_48[0] = 0xc;
        local_48[1] = 0x12;
        local_48[2] = 0x18;
        local_48[3] = 0x24;
        uStack_44 = 0x6c604830;
        uVar7 = 0;
        do {
          puVar6 = &uStack_49;
          do {
            puVar6 = puVar6 + 1;
            PHY_SetTxPowerIndex(param_1,*param_3,uVar7,*puVar6);
          } while ((undefined1 *)((int)&uStack_44 + 3) != puVar6);
          uVar7 = uVar7 + 1;
          param_3 = param_3 + 1;
        } while ((uVar7 & 0xff) <= uVar9);
        return;
      default:
switchD_000aacfc_caseD_2:
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: <===mpt_SetTxPower: Illegal channel!!\n",&_LC0,&_LC0);
        return;
      case 3:
        local_48[0] = 0x80;
        local_48[1] = 0x81;
        local_48[2] = 0x82;
        local_48[3] = 0x83;
        uStack_44 = 0x87868584;
        uStack_40 = 0x8b8a8988;
        uStack_3c = 0x8f8e8d8c;
        local_38 = 0x93929190;
        uStack_34 = 0x97969594;
        uStack_30 = 0x9b9a9998;
        uStack_2c = 0x9f9e9d9c;
        uVar9 = 1;
        bVar8 = 0x8f;
LAB_000aadb8:
        uStack_2c = 0x9f9e9d9c;
        uStack_30 = 0x9b9a9998;
        uStack_34 = 0x97969594;
        local_38 = 0x93929190;
        uStack_3c = 0x8f8e8d8c;
        uStack_40 = 0x8b8a8988;
        uStack_44 = 0x87868584;
        local_48[0] = 0x80;
        local_48[1] = 0x81;
        local_48[2] = 0x82;
        local_48[3] = 0x83;
        uVar7 = 0;
        do {
          pbVar4 = local_48;
          do {
            pbVar3 = pbVar4 + 1;
            if (bVar8 < *pbVar4) break;
            PHY_SetTxPowerIndex(param_1,*param_3,uVar7);
            pbVar4 = pbVar3;
          } while (pbVar3 != local_28);
          uVar7 = uVar7 + 1;
          param_3 = param_3 + 1;
          if (uVar9 < (uVar7 & 0xff)) {
            return;
          }
        } while( true );
      case 4:
        iVar2 = 2;
        uVar9 = 1;
      }
    }
    local_48[0] = 0xa0;
    local_48[1] = 0xa1;
    local_48[2] = 0xa2;
    local_48[3] = 0xa3;
    uStack_44 = 0xa7a6a5a4;
    uStack_40 = 0xabaaa9a8;
    uStack_3c = 0xafaeadac;
    local_38 = 0xb3b2b1b0;
    uStack_34 = 0xb7b6b5b4;
    uStack_30 = 0xbbbab9b8;
    uStack_2c = 0xbfbebdbc;
    local_28[0] = 0xc0;
    local_28[1] = 0xc1;
    local_28[2] = 0xc2;
    local_28[3] = 0xc3;
    local_28[4] = 0xc4;
    local_28[5] = 0xc5;
    local_28[6] = 0xc6;
    local_28[7] = 199;
    if (iVar2 == 2) {
      bVar8 = 0xb3;
    }
    else {
      bVar8 = 0xa9;
    }
  }
  local_28[4] = 0xc4;
  local_28[5] = 0xc5;
  local_28[6] = 0xc6;
  local_28[7] = 199;
  local_28[0] = 0xc0;
  local_28[1] = 0xc1;
  local_28[2] = 0xc2;
  local_28[3] = 0xc3;
  uStack_2c = 0xbfbebdbc;
  uStack_30 = 0xbbbab9b8;
  uStack_34 = 0xb7b6b5b4;
  local_38 = 0xb3b2b1b0;
  uStack_3c = 0xafaeadac;
  uStack_40 = 0xabaaa9a8;
  uStack_44 = 0xa7a6a5a4;
  local_48[0] = 0xa0;
  local_48[1] = 0xa1;
  local_48[2] = 0xa2;
  local_48[3] = 0xa3;
  uVar7 = 0;
  do {
    pbVar4 = local_48;
    do {
      pbVar3 = pbVar4 + 1;
      if (bVar8 < *pbVar4) break;
      PHY_SetTxPowerIndex(param_1,*param_3,uVar7);
      pbVar4 = pbVar3;
    } while (pbVar3 != local_28 + 8);
    uVar7 = uVar7 + 1;
    param_3 = param_3 + 1;
    if (uVar9 < (uVar7 & 0xff)) {
      return;
    }
  } while( true );
}
