// 功能：实现 rtw_cfg80211_dev_res_register：初始化、分配或创建对象并建立所需关联；调用 rtw_wiphy_register，读写参数对象字段，返回处理结果。
// 名称：rtw_cfg80211_dev_res_register
// 地址：0x8479e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_dev_res_register(int param_1)

{
  int iVar1;

  iVar1 = rtw_wiphy_register(*(undefined4 *)(param_1 + 0xcb4));
  return iVar1 == 0;
}
