// 功能：功能未能确认；可见对 phydm_set_edcca_threshold、printk 的调用。
// 名称：phydm_set_edcca_val
// 地址：0xd8b06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_edcca_val(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 2) {
    phydm_set_edcca_threshold(param_1,(int)param_2[4],(int)*param_2,param_4,param_4);
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [Error][adaptivity]Need val_len = 2\n",&_LC0,&_LC0);
  }
  return;
}
