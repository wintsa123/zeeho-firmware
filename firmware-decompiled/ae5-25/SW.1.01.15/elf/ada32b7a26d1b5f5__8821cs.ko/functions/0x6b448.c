// 功能：功能未能确认；可见对 rtw_cfg80211_dev_res_free、_rtw_mutex_free 的调用。
// 名称：devobj_deinit
// 地址：0x6b448
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void devobj_deinit(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  rtw_cfg80211_dev_res_free();
  _rtw_mutex_free(param_1 + 0xa0);
  _rtw_mutex_free(param_1 + 0xac);
  _rtw_mutex_free(param_1 + 0xc4);
  _rtw_mutex_free(param_1 + 0xd0);
  _rtw_mutex_free(param_1 + 0xdc);
  _rtw_mutex_free(param_1 + 0xb8);
  _rtw_mutex_free(param_1 + 0xe8);
  rtw_macid_ctl_deinit(param_1 + 0x140);
  _rtw_spinlock_free(param_1 + 0x350);
  _rtw_mutex_free(param_1 + 0x360);
  dbg_rtw_mfree(param_1,0xd30,1,"devobj_deinit",0xadb);
  return;
}
