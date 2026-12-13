// 功能：功能未能确认；可见对 software_udf、rtw_rfctl_is_disable_sw_channel_plan 的调用。
// 名称：rtw_regd_is_wiphy_self_managed
// 地址：0x82bbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_regd_is_wiphy_self_managed(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x82bcc);
    (*pcVar1)();
  }
  rtw_rfctl_is_disable_sw_channel_plan(*(undefined4 *)(param_1 + 0x260));
  return 1;
}
