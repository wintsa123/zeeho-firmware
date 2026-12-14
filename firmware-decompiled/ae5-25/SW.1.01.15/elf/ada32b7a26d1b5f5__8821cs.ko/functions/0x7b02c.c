// 功能：实现 cfg80211_rtw_set_default_key：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key_index=%d, unicast=%d, mul…"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_set_default_key
// 地址：0x7b02c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_set_default_key
          (undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) key_index=%d, unicast=%d, multicast=%d\n",&_LC1,&_LC1,
           "cfg80211_rtw_set_default_key",param_2,param_3,param_4,param_5);
  }
  if ((param_3 < 4) && ((*(uint *)(iVar1 + 0x1754) & 0xfffffffb) == 1)) {
    *(undefined4 *)(iVar1 + 0x1e68) = 0;
    *(uint *)(iVar1 + 0x1758) = param_3;
    *(undefined4 *)(iVar1 + 0x1754) = 1;
    *(undefined4 *)(iVar1 + 0x183c) = 1;
    if (*(int *)(iVar1 + param_3 * 4 + 0x181c) == 0xd) {
      *(undefined4 *)(iVar1 + 0x1754) = 5;
      *(undefined4 *)(iVar1 + 0x183c) = 5;
    }
    *(undefined1 *)(iVar1 + 0x29ed) = 1;
  }
  return 0;
}
