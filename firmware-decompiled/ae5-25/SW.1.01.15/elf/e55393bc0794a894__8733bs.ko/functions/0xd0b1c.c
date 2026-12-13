// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_rfe_init
// 地址：0xd0b1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rfe_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] RFE_Init\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
  }
  return;
}
