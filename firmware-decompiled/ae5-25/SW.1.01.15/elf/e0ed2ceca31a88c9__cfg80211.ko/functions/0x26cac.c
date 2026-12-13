// 功能：将调用转交给 FUN_0001bbfc，不传入参数。
// 名称：nl80211_send_disassoc
// 地址：0x26cac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_send_disassoc(void)

{
  FUN_0001bbfc();
  return;
}
