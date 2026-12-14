// 功能：实现 rtw_cfg80211_set_is_mgmt_tx：设置、写入或发送数据；调用 rtw_mi_update_iface_status，读写参数对象字段。
// 名称：rtw_cfg80211_set_is_mgmt_tx
// 地址：0x81aca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_set_is_mgmt_tx
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x4748) = param_2;
  rtw_mi_update_iface_status(param_1 + 0x18,0,param_3,param_1 + 0x4680,param_4);
  return;
}
