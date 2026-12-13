// 功能：将调用转交给 FUN_00015e7c。
// 名称：cfg80211_bss_expire
// 地址：0x16ff8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_bss_expire(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  FUN_00015e7c(param_1,jiffies + -3000,param_3,&jiffies,param_4);
  return;
}
