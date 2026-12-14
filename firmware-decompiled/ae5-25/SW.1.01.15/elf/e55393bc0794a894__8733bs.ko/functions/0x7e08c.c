// 功能：实现 rtw_cfg80211_ch_switch_notify：处理相关业务逻辑；调用 FUN_00078ff0、cfg80211_ch_switch_notify、cfg80211_ch_switch_started_notify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_ch_switch_notify
// 地址：0x7e08c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_cfg80211_ch_switch_notify
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5,char param_6)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = FUN_00078ff0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd14),auStack_20,param_2,param_3,
                       param_4,param_5);
  if (iVar1 == 1) {
    if (param_6 == '\0') {
      cfg80211_ch_switch_notify(*(undefined4 *)(param_1 + 0x463c),auStack_20);
    }
    else {
      cfg80211_ch_switch_started_notify(*(undefined4 *)(param_1 + 0x463c),auStack_20,0);
    }
  }
  return iVar1;
}
