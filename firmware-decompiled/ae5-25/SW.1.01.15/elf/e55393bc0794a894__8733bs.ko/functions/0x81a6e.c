// 功能：读取并返回 param_1 偏移 0x4078 处的字段。
// 名称：rtw_cfg80211_get_is_roch
// 地址：0x81a6e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_cfg80211_get_is_roch(int param_1)

{
  return *(undefined1 *)(param_1 + 0x4078);
}
