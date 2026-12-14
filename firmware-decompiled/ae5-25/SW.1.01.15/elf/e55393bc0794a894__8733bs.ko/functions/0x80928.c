// 功能：实现 rtw_cfg80211_indicate_sta_assoc：处理相关业务逻辑；调用 printk、s、__memzero、cfg80211_new_sta，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_indicate_sta_assoc
// 地址：0x80928
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_indicate_sta_assoc(int param_1,ushort *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_360;
  undefined4 uStack_35c;
  int local_300;
  int local_2fc;

  uVar1 = *(undefined4 *)(param_1 + 0x463c);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_indicate_sta_assoc",uVar1);
  }
  if ((*param_2 & 0xfc) == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = 10;
  }
  __memzero(&local_360,0x348);
  local_360 = 0;
  uStack_35c = 0;
  local_300 = iVar2 + 0x18 + (int)param_2;
  local_2fc = (param_3 + -0x18) - iVar2;
  cfg80211_new_sta(uVar1,param_2 + 5,&local_360,0x2080020);
  return;
}
