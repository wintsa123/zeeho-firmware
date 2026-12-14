// 功能：实现 wiphy_rfkill_start_polling：初始化、分配或创建对象并建立所需关联；调用 func_0x00010df8，根据条件分支处理，读写参数对象字段。
// 名称：wiphy_rfkill_start_polling
// 地址：0x10dfc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_rfkill_start_polling(int param_1)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if (*(int *)(*(int *)(param_1 + -0x140) + 0xd0) != 0) {
    *(code **)(param_1 + -0x134) = cfg80211_rfkill_poll;
  }
  return;
}
