// 功能：实现 cfg80211_set_monitor_channel：设置、写入或发送数据；调用 rtnl_is_locked、printk、dump_stack，使用字符串 "net/wireless/core.h"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_set_monitor_channel
// 地址：0x2ae10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_set_monitor_channel(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*param_1 + 0x8c) == 0) {
    return 0xffffffa1;
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.h",0xcc);
    dump_stack();
  }
  iVar1 = param_1[0x1c];
  if (iVar1 < 1 || param_1[0x1d] != iVar1) {
    return 0xfffffff0;
  }
  uVar2 = (**(code **)(*param_1 + 0x8c))
                    (param_1 + 0x50,param_2,iVar1,*(code **)(*param_1 + 0x8c),param_4);
  return uVar2;
}
