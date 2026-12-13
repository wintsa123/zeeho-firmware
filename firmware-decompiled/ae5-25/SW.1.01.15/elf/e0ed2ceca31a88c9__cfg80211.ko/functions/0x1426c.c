// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：reg_initiator_name
// 地址：0x1426c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined *
reg_initiator_name(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 4) {
    return (&PTR_DAT_0002d928)[param_1];
  }
  warn_slowpath_null("net/wireless/reg.c",0x460,param_3,param_4,param_4);
  return &_LC4;
}
