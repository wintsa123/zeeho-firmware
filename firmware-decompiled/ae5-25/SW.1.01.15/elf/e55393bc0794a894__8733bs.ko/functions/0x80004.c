// 功能：实现 rtw_cfg80211_wait_scan_req_empty：检查条件或比较数据并返回判断结果；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、ATOMIC_READ、rtw_msleep_os、printk，使用字符串 "%s%sRTW: %s(%s) pass_ms:%u, timeout "，根据条件分支处理，包含循环遍历。
// 名称：rtw_cfg80211_wait_scan_req_empty
// 地址：0x80004
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_cfg80211_wait_scan_req_empty(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = _rtw_get_current_time();
  while (((uVar2 = _rtw_get_passing_time_ms(uVar1), uVar2 <= param_2 &&
          (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar3 != 1)) &&
         (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 != 1))) {
    if (*(int *)(param_1 + 0x46ec) == 0) {
      uVar2 = _rtw_get_passing_time_ms(uVar1);
      return uVar2;
    }
    rtw_msleep_os(10);
  }
  uVar2 = _rtw_get_passing_time_ms(uVar1);
  if (param_2 < uVar2) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) pass_ms:%u, timeout\n",&_LC1,&_LC1,"rtw_cfg80211_wait_scan_req_empty",
             *(undefined4 *)(param_1 + 0x463c),uVar2);
    }
    rtw_cfg80211_indicate_scan_done(param_1,1);
  }
  return uVar2;
}
