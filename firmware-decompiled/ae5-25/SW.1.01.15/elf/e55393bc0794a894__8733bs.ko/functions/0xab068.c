// 功能：功能未能确认；可见对 halrf_tssi_turn_target_power、printk 的调用。
// 名称：hal_mpt_tssi_turn_target_power
// 地址：0xab068
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_mpt_tssi_turn_target_power(int param_1)

{
  undefined4 uVar1;

  uVar1 = halrf_tssi_turn_target_power(*(int *)(param_1 + 0x44f0) + 0x3e98);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s()===> pout %d\n",&_LC0,&_LC0,"hal_mpt_tssi_turn_target_power",uVar1);
  }
  return uVar1;
}
