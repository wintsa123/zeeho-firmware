// 功能：功能未能确认；可见对 mpt_to_mgnt_rate、phy_get_tx_power_final_absolute_value 的调用。
// 名称：mpt_get_tx_power_finalabs_val
// 地址：0x11a450
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mpt_get_tx_power_finalabs_val(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44f0);
  uVar1 = mpt_to_mgnt_rate(*(undefined4 *)(param_1 + 0x3604));
  uVar2 = phy_get_tx_power_final_absolute_value
                    (param_1,param_2,uVar1,*(undefined4 *)(iVar3 + 0x40),
                     *(undefined1 *)(iVar3 + 0x48));
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: bw=%d, ch=%d, rateid=%d, TSSI Power(dBm):%d\n",&_LC85,&_LC85,
           *(undefined4 *)(iVar3 + 0x40),*(undefined1 *)(iVar3 + 0x48),uVar1,uVar2);
  }
  return uVar2;
}
