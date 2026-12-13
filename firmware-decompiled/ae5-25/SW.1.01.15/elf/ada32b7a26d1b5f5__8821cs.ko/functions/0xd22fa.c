// 功能：功能未能确认；可见对 printk、odm_read_and_config_mp_8821c_txpowertrack_type0x28 的调用。
// 名称：odm_config_rf_with_tx_pwr_track_header_file
// 地址：0xd22fa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_rf_with_tx_pwr_track_header_file(int param_1)

{
  char *pcVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    pcVar1 = "MPChip";
    if (*(char *)(param_1 + 0x147) == '\0') {
      pcVar1 = "TestChip";
    }
    printk("%s%sRTW: [PHYDM] ===>%s (%s)\n",&_LC2,&_LC2,
           "odm_config_rf_with_tx_pwr_track_header_file",pcVar1);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] support_platform: 0x%X, support_interface: 0x%X, board_type: 0x%X\n",
             &_LC2,&_LC2,*(undefined1 *)(param_1 + 0x49),*(undefined1 *)(param_1 + 0x4d),
             *(undefined1 *)(param_1 + 0x66));
    }
  }
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    if (*(char *)(param_1 + 0x65) == '\x05') {
      odm_read_and_config_mp_8821c_txpowertrack_type0x28(param_1);
    }
    else if (*(char *)(param_1 + 0x65) == '\x04') {
      odm_read_and_config_mp_8821c_txpowertrack_type0x20(param_1);
    }
    else {
      odm_read_and_config_mp_8821c_txpowertrack(param_1);
    }
  }
  return 0;
}
