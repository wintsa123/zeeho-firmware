// 功能：内部函数：作为内部辅助例程执行数据处理；调用 warn_slowpath_null，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035681，返回处理结果。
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
