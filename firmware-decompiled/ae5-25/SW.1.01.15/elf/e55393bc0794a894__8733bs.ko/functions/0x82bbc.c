// 功能：实现 rtw_regd_is_wiphy_self_managed：检查条件或比较数据并返回判断结果；调用 software_udf、rtw_rfctl_is_disable_sw_channel_plan，根据条件分支处理，读写参数对象字段，返回处理结果。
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
