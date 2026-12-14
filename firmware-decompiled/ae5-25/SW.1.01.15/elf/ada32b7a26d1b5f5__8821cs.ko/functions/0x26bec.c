// 功能：实现 _rtw_free_mlme_priv：清理、释放相关资源或注销对象；调用 warn_slowpath_null、rtw_free_mlme_priv_ie_data、rtw_mfree_mlme_priv_lock、dbg_rtw_vmfree，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_free_mlme_priv
// 地址：0x26bec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_mlme_priv(int param_1)

{
  if (param_1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0x154);
  }
  else {
    rtw_free_mlme_priv_ie_data();
    rtw_mfree_mlme_priv_lock(param_1);
    if (*(int *)(param_1 + 0x50) != 0) {
      dbg_rtw_vmfree(*(int *)(param_1 + 0x50),*(int *)(param_1 + 0x38) << 10,0,"_rtw_free_mlme_priv"
                     ,0x15d);
    }
  }
  return;
}
