// 功能：实现 odm_config_bb_with_header_file：处理相关业务逻辑；调用 odm_read_and_config_mp_8733b_phy_reg、odm_read_and_config_mp_8733b_phy_reg_pg、odm_read_and_config_mp_8733b_agc_tab、phydm_set_reg_by_fw、printk，使用字符串 "%s%sRTW: [PHYDM] phy param offload end!result…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_bb_with_header_file
// 地址：0xcfcb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_bb_with_header_file(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    if (param_2 == 0) {
      odm_read_and_config_mp_8733b_phy_reg();
    }
    else {
      if (param_2 != 1) {
        if (param_2 == 4) {
          odm_read_and_config_mp_8733b_phy_reg_pg();
        }
        return 0;
      }
      odm_read_and_config_mp_8733b_agc_tab();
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
