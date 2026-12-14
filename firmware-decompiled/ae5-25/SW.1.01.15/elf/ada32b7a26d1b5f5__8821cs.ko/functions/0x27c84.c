// 功能：实现 rtw_join_abort_timeout：执行同步、等待或加解锁操作；调用 _rtw_get_current_time、mod_timer、_rtw_get_passing_time_ms、rtw_cfg80211_is_connect_requested、ATOMIC_READ，使用字符串 "%s%sRTW: %s(%s) linking... "，根据条件分支处理，包含循环遍历。
// 名称：rtw_join_abort_timeout
// 地址：0x27c84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_join_abort_timeout(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = _rtw_get_current_time();
  *(undefined1 *)(param_1 + 0xf61) = 1;
  mod_timer(param_1 + 0xf3c,jiffies);
  while ((uVar2 = _rtw_get_passing_time_ms(uVar1), uVar2 <= param_2 &&
         (((((*(uint *)(param_1 + 0x18) & 0x80) != 0 ||
            (iVar3 = rtw_cfg80211_is_connect_requested(param_1), iVar3 != 0)) &&
           (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar3 != 1)) &&
          (iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 != 1))))) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) linking...\n",&_LC0,&_LC0,"_rtw_wait_join_done",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    rtw_msleep_os(0x14);
  }
  if ((((*(uint *)(param_1 + 0x18) & 0x80) != 0) ||
      (iVar3 = rtw_cfg80211_is_connect_requested(param_1), iVar3 != 0)) &&
     ((iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar3 != 1 &&
      ((iVar3 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar3 != 1 && (3 < rtw_drv_log_level)))))
     ) {
    printk("%s%sRTW: %s(%s) waiting for join_abort time out!\n",&_LC0,&_LC0,"_rtw_wait_join_done",
           *(undefined4 *)(param_1 + 0x46a4));
  }
  *(undefined1 *)(param_1 + 0xf61) = 0;
  _rtw_get_passing_time_ms(uVar1);
  return;
}
