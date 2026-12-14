// 功能：实现 odm_config_bb_with_header_file：处理相关业务逻辑；调用 odm_read_and_config_mp_8821c_phy_reg、odm_read_and_config_mp_8821c_phy_reg_pg_type0x28、odm_read_and_config_mp_8821c_phy_reg_pg、odm_read_and_config_mp_8821c_agc_tab_diff、odm_read_and_config_mp_8821c_phy_reg_mp，使用字…
// 名称：odm_config_bb_with_header_file
// 地址：0xd23c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_bb_with_header_file(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x50) == 0x2000) {
    if (param_2 == 0) {
      odm_read_and_config_mp_8821c_phy_reg();
    }
    else {
      if (param_2 != 1) {
        if (param_2 == 4) {
          if (*(char *)(param_1 + 0x65) == '\x05') {
            odm_read_and_config_mp_8821c_phy_reg_pg_type0x28();
          }
          else {
            odm_read_and_config_mp_8821c_phy_reg_pg();
          }
        }
        else if (param_2 == 6) {
          *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) & 0xfffe;
          if (*(char *)(param_1 + 0x210) == '\0') {
            odm_read_and_config_mp_8821c_agc_tab_diff(param_1,array_mp_8821c_agc_tab_diff_btg,0x30c)
            ;
          }
          else if (*(char *)(param_1 + 0x210) == '\x01') {
            odm_read_and_config_mp_8821c_agc_tab_diff(param_1,array_mp_8821c_agc_tab_diff_wlg,0x30c)
            ;
          }
        }
        else if (param_2 == 5) {
          odm_read_and_config_mp_8821c_phy_reg_mp();
        }
        return 0;
      }
      odm_read_and_config_mp_8821c_agc_tab();
      if (*(char *)(param_1 + 0x211) == '\0') {
        odm_read_and_config_mp_8821c_agc_tab_diff(param_1,array_mp_8821c_agc_tab_diff_btg,0x30c);
      }
    }
  }
  else if (1 < param_2) {
    return 0;
  }
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = phydm_set_reg_by_fw(param_1,0xff,0,0,0,0,0);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] phy param offload end!result = %d",&_LC2,&_LC2,uVar1);
    }
  }
  return uVar1;
}
