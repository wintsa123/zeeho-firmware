// 功能：实现 rtw_cfg80211_dev_get_total_txpwr_target_mbm：查询、读取或获取所需数据；调用 software_udf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_cfg80211_dev_get_total_txpwr_target_mbm
// 地址：0x847ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_cfg80211_dev_get_total_txpwr_target_mbm(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0xcb4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x847d6);
    (*pcVar1)();
  }
  return (int)*(short *)(*(int *)(param_1 + 0xcb4) + 0x28a);
}
