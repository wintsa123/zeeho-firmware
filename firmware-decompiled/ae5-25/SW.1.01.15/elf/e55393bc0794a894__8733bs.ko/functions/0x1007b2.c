// 功能：实现 odm_config_bb_agc_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、phydm_set_reg_by_fw、printk，使用字符串 "%s%sRTW: [PHYDM] ===> config_bb: [AGC_TAB] %0…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_bb_agc_8733b
// 地址：0x1007b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_agc_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    odm_set_bb_reg();
  }
  else {
    phydm_set_reg_by_fw(param_1,5,param_2,param_4,param_3,0,0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_bb: [AGC_TAB] %08X %08X\n",&_LC0,&_LC0,param_2,param_4);
  }
  return;
}
