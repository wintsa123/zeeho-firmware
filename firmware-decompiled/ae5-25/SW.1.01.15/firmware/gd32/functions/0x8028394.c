// 功能：同步时按信号编号查表并对 0x200058e0 的队列去重，尚未同步时使用本地字符串数组输出日志，后段名称与实际属性存在差异。
// 名称：FUN_08028394
// 地址：0x8028394
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028394(ushort param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_11a;
  char *local_118 [67];
  undefined2 local_a [3];

  local_a[0] = 0;
  local_11a = param_1;
  if (DAT_200058ec == '\x01') {
    iVar1 = FUN_0802a3ba(&DAT_080534ec,param_1,local_a);
    if ((iVar1 == 0) && (iVar1 = FUN_0801fe66(0x200058e0,&local_11a), iVar1 == 0)) {
      FUN_0801fdb2(0x200058e0,&local_11a);
    }
  }
  else {
    FUN_080202a2(local_118,0,0x10c);
    local_118[0] = "CFCP_SIG_ACC_STATUS";
    local_118[1] = "CFCP_SIG_TOTAL_INFO";
    local_118[2] = "CFCP_SIG_TRIP1_INFO";
    local_118[3] = "CFCP_SIG_TRIP2_INFO";
    local_118[4] = "CFCP_SIG_MAINTENANCE_INFO";
    local_118[5] = "CFCP_SIG_VEHICLE_INFO1";
    local_118[6] = "CFCP_SIG_VEHICLE_INFO2";
    local_118[7] = "CFCP_SIG_FRONT_TIRE_MATCH";
    local_118[8] = "CFCP_SIG_REAR_TIRE_MATCH";
    local_118[9] = "CFCP_SIG_FRONT_TIRE_TEMP";
    local_118[10] = "CFCP_SIG_REAR_TIRE_TEMP";
    local_118[0xb] = "CFCP_SIG_FRONT_TIRE_PRESSURE";
    local_118[0xc] = "CFCP_SIG_REAR_TIRE_PRESSURE";
    local_118[0xd] = "CFCP_SIG_TIRE_FAULT";
    local_118[0xe] = "CFCP_SIG_FRONT_TIRE_WARN";
    local_118[0xf] = "CFCP_SIG_REAR_TIRE_WARN";
    local_118[0x10] = "CFCP_SIG_INDICATOR_LAMP";
    local_118[0x11] = "CFCP_SIG_FAULT_POPUP";
    local_118[0x12] = "CFCP_SIG_AUTOLAMP_SET";
    local_118[0x13] = "CFCP_SIG_RTC_TIME_REPORT";
    local_118[0x14] = "CFCP_SIG_UDS_MPU_VERSION";
    local_118[0x15] = "CFCP_SIG_MCU_VERSION";
    local_118[0x16] = "CFCP_SIG_HW_VERSION";
    local_118[0x17] = "CFCP_SIG_MMI_UUID";
    local_118[0x18] = "CFCP_SIG_BT_MAC_SET";
    local_118[0x19] = "CFCP_SIG_PARTS_NUM";
    local_118[0x1a] = "CFCP_SIG_MCU_LOG_REPORT";
    local_118[0x1b] = "CFCP_SIG_CFG_F010";
    local_118[0x1c] = "CFCP_SIG_VIN_OF_VEHICLE";
    local_118[0x1d] = "CFCP_SIG_TBOX_UPDATE_REQ";
    local_118[0x1e] = "CFCP_SIG_ATE_BT_VERSION";
    local_118[0x1f] = "CFCP_SIG_ATE_BT_VERSION960";
    local_118[0x20] = "CFCP_SIG_ATE_BT_SELFCHK";
    local_118[0x21] = "CFCP_SIG_ATE_WIFI_VERSION";
    local_118[0x22] = "CFCP_SIG_ATE_WIFI_SELFCHK";
    local_118[0x23] = "CFCP_SIG_MAINTENANCE_RESET";
    local_118[0x24] = "CFCP_SIG_LIGHT_SENSOR_LEVEL";
    local_118[0x25] = "CFCP_SIG_ATE_CHK_SCREEN";
    local_118[0x26] = "CFCP_SIG_ATE_CHK_LED";
    local_118[0x27] = "CFCP_SIG_OTA_QRCODE";
    local_118[0x28] = "CFCP_SIG_OTA_WIFI_STATUS";
    local_118[0x29] = "CFCP_SIG_DOWNLINK_DATA";
    local_118[0x2a] = "CFCP_SIG_IPCSET_ITEM1";
    local_118[0x2b] = "CFCP_SIG_IPCSET_ITEM2";
    local_118[0x2c] = "CFCP_SIG_VEHICLE_INFO3";
    local_118[0x2d] = "CFCP_SIG_POWER_BATTERY";
    local_118[0x2e] = "CFCP_SIG_WEATHER_HOLIDAY";
    local_118[0x2f] = "CFCP_SIG_FAULT_LIST";
    local_118[0x30] = "CFCP_SIG_CRUISE_SIX_AXIS";
    local_118[0x31] = "CFCP_SIG_POPUP_WINDOWS";
    local_118[0x32] = "CFCP_SIG_SHUTDOWN_STATE";
    local_118[0x33] = "CFCP_SIG_MCU_COMM_NOTIFY";
    local_118[0x34] = "CFCP_SIG_MCU_COMM_SETTING";
    local_118[0x35] = "CFCP_SIG_TBOX_CONFIG";
    local_118[0x36] = "CFCP_SIG_CHARGE_INFO";
    local_118[0x37] = "CFCP_SIG_SOC_COMM_NOTIFY";
    local_118[0x38] = "CFCP_SIG_SOC_COMM_SETTING";
    local_118[0x39] = "CFCP_SIG_OPEN_PASSWORD";
    local_118[0x3a] = "CFCP_SIG_IPCSET_ITEM3";
    local_118[0x3b] = "CFCP_SIG_IPCSET_ITEM4";
    local_118[0x3c] = "CFCP_SIG_IPCSET_ITEM6";
    local_118[0x3d] = "CFCP_SIG_AUDIO_STREAM";
    local_118[0x3e] = "CFCP_SIG_WEATHER_STRING";
    local_118[0x3f] = "CFCP_SIG_UPGRADE_EGG";
    local_118[0x40] = "CFCP_SIG_FUN_INDICATOR";
    local_118[0x41] = "CFCP_SIG_BLE_NAME";
    uVar2 = (uint)local_11a;
    if (uVar2 < 0x43) {
      FUN_080206f0(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x3e1,"VHAL_NOT_SYNC:%s",local_118[uVar2]);
    }
    else {
      FUN_080206f0(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x3e5,"VHAL_NOT_SYNC:%d",uVar2);
    }
  }
  return;
}
