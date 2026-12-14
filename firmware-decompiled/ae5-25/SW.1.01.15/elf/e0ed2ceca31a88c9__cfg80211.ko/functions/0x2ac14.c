// 功能：实现 cfg80211_reg_can_beacon_relax：检查条件或比较数据并返回判断结果；调用 rtnl_is_locked、printk、dump_stack、software_udf、FUN_0002ab48，使用字符串 "net/wireless/chan.c"，根据条件分支处理。
// 名称：cfg80211_reg_can_beacon_relax
// 地址：0x2ac14
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_reg_can_beacon_relax(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/chan.c",0x358);
    dump_stack();
  }
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2ac38);
    (*pcVar1)();
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&_LC1,"net/wireless/chan.c",0x2dc);
    dump_stack();
  }
  FUN_0002ab48(param_1,param_2,param_3,1);
  return;
}
