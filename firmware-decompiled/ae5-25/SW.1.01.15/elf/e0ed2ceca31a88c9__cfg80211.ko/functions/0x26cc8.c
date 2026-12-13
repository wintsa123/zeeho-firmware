// 功能：将调用转交给 FUN_0001bd4c。
// 名称：nl80211_send_auth_timeout
// 地址：0x26cc8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_send_auth_timeout
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001bd4c(param_1,param_2,0x25,param_3,param_4);
  return;
}
