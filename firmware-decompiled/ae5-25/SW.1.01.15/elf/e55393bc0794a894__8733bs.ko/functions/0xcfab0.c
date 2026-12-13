// 功能：功能未能确认；可见对 printk、odm_read_and_config_mp_8733b_txpwr_lmt 的调用。
// 名称：odm_config_rf_with_header_file
// 地址：0xcfab0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_rf_with_header_file(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    pcVar1 = "MPChip";
    if (*(char *)(param_1 + 0x1197) == '\0') {
      pcVar1 = "TestChip";
    }
    printk("%s%sRTW: [PHYDM] ===>%s (%s)\n",&_LC2,&_LC2,"odm_config_rf_with_header_file",pcVar1);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] support_platform: 0x%X, support_interface: 0x%X, board_type: 0x%X\n",
             &_LC2,&_LC2,*(undefined1 *)(param_1 + 0x4a),*(undefined1 *)(param_1 + 0x4e),
             *(undefined1 *)(param_1 + 0x66));
    }
  }
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    if (param_2 != 0) {
      if (param_2 == 1) {
        odm_read_and_config_mp_8733b_txpwr_lmt(param_1);
      }
      return 0;
    }
    if (param_3 == 0) {
      odm_read_and_config_mp_8733b_radioa(param_1);
    }
    else if (param_3 == 1) {
      odm_read_and_config_mp_8733b_radiob(param_1);
    }
  }
  else if (param_2 != 0) {
    return 0;
  }
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = phydm_set_reg_by_fw(param_1,0xff,0,0,0,0,0);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] rf param offload end!result = %d",&_LC2,&_LC2,uVar2);
    }
  }
  return uVar2;
}
