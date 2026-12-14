// 功能：实现 regulatory_netlink_notify：处理相关业务逻辑；调用 mod_delayed_work_on，操作全局量 DAT_00038918、DAT_00038914，根据条件分支处理。
// 名称：regulatory_netlink_notify
// 地址：0x154ec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void regulatory_netlink_notify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00038918 == param_1) {
    DAT_00038914 = 0;
    DAT_00038918 = 0;
    mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000,param_4);
    return;
  }
  return;
}
