// 功能：实现 rtw_ethtool_get_strings：查询、读取或获取所需数据；调用 memcpy，使用字符串 "rx_packets"，根据条件分支处理。
// 名称：rtw_ethtool_get_strings
// 地址：0x69a9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ethtool_get_strings(undefined4 param_1,int param_2,void *param_3)

{
  if (param_2 == 1) {
    memcpy(param_3,"rx_packets",0xc0);
    return;
  }
  return;
}
