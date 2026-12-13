// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_cck_lna_bit_num_chk
// 地址：0xd283e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_lna_bit_num_chk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x2000) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(param_1 + 0x211) == '\0';
  }
  *(bool *)(param_1 + 0x20d) = bVar1;
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] cck_agc_report_type=((%d))\n",&_LC0,&_LC0,bVar1,param_4);
  }
  return;
}
