// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：FUN_0002aa5c
// 地址：0x2aa5c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aa5c(void)

{
  undefined4 in_r3;

  DAT_00035681 = 1;
  warn_slowpath_null("net/wireless/chan.c",0xb3,1,&_LANCHOR0,in_r3);
  return 0xffffffff;
}
