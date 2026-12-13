// 功能：功能未能确认；可见对 phydm_gen_bitmask、printk 的调用。
// 名称：phydm_trx_antenna_setting_init
// 地址：0xebe06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_trx_antenna_setting_init(int param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = phydm_gen_bitmask(param_2);
  *(undefined1 *)(param_1 + 0x11d8) = uVar1;
  *(undefined1 *)(param_1 + 0x11d9) = uVar1;
  if (((param_2 != 1) && ((*(uint *)(param_1 + 0x28) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)
     ) {
    printk("%s%sRTW: [PHYDM] [%s]ant_status{tx,rx}={0x%x, 0x%x}\n",&_LC6,&_LC6,
           "phydm_trx_antenna_setting_init",uVar1,uVar1);
  }
  return;
}
