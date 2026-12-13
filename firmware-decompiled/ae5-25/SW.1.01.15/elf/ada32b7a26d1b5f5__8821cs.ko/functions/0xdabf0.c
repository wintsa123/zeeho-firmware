// 功能：功能未能确认；可见对 odm_set_mac_reg、printk 的调用。
// 名称：phydm_mac_edcca_state
// 地址：0xdabf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_mac_edcca_state(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    odm_set_mac_reg(param_1,0x520,0x8000,1,param_4);
    odm_set_mac_reg(param_1,0x524,0x800,0);
  }
  else {
    odm_set_mac_reg(param_1,0x520,0x8000,0,param_4);
    odm_set_mac_reg(param_1,0x524,0x800,1);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] EDCCA enable state = %d\n",&_LC0,&_LC0,param_2);
  }
  return;
}
