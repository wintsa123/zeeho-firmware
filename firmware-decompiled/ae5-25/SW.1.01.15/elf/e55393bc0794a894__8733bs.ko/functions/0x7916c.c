// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, nl80211_auth_type=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007916c
// 地址：0x7916c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007916c(undefined4 *param_1,int param_2)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, nl80211_auth_type=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_auth_type",param_2);
  }
  if (*(char *)((int)param_1 + 0x706) == '\x04') {
    *(undefined1 *)((int)param_1 + 0x705) = 3;
  }
  else {
    *(char *)((int)param_1 + 0x706) = (char)param_2;
    if (param_2 == 1) {
      *param_1 = 1;
      param_1[0x1c6] = 0;
    }
    else if (param_2 == 5) {
      *param_1 = 3;
    }
    else if (param_2 == 0) {
      *param_1 = 0;
      if (3 < (uint)param_1[0x1c5]) {
        *param_1 = 2;
      }
    }
    else {
      *param_1 = 0;
    }
  }
  return 0;
}
