// 功能：实现 rtw_cfg80211_indicate_scan_done：解析输入并执行相应处理流程；调用 __memzero、cfg80211_scan_done、printk、__local_bh_enable_ip，使用字符串 "%s%sRTW: error wiphy compare "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_indicate_scan_done
// 地址：0x81ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_indicate_scan_done(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_20 [14];
  undefined1 local_12;

  __memzero(auStack_20,0x10);
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x4754);
  local_12 = param_2;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x44) == **(int **)(param_1 + 0x4748)) {
      cfg80211_scan_done(iVar1,auStack_20);
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: error wiphy compare\n",&_LC1,&_LC1);
    }
    *(undefined4 *)(param_1 + 0x4754) = 0;
  }
  __local_bh_enable_ip(0x81f46,0x200);
  return;
}
