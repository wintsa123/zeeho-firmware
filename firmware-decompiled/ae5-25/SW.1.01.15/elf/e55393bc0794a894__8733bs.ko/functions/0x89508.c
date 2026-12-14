// 功能：实现 rtw_odm_proc_deinit：清理、释放相关资源或注销对象；调用 warn_slowpath_null、remove_proc_entry、_rtw_mfree，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rt…"，并访问全局量 DAT_001c9d6c，根据条件分支处理。
// 名称：rtw_odm_proc_deinit
// 地址：0x89508
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_proc_deinit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x46d8);
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x181c,param_3,0x46d8
                       ,param_4);
  }
  else {
    remove_proc_entry("adaptivity",iVar1);
    remove_proc_entry(&_LC224,iVar1);
    remove_proc_entry(&_LC222,*(undefined4 *)(param_1 + 0x46d4));
    *(undefined4 *)(param_1 + 0x46d8) = 0;
    if (DAT_001c9d6c != 0) {
      _rtw_mfree(DAT_001c9d6c,0x1e00);
      DAT_001c9d6c = 0;
    }
  }
  return;
}
