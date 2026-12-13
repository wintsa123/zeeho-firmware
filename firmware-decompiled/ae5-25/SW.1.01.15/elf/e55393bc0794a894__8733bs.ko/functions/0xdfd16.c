// 功能：功能未能确认；可见对 printk、odm_memory_set 的调用。
// 名称：phydm_mu_rsoml_reset
// 地址：0xdfd16
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mu_rsoml_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [MU RSOML] %s cnt reset\n",&_LC0,&_LC0,"phydm_mu_rsoml_reset",param_4);
  }
  odm_memory_set(param_1,param_1 + 0x2750,0,0x14);
  odm_memory_set(param_1,param_1 + 0x2764,0,0x14);
  return;
}
