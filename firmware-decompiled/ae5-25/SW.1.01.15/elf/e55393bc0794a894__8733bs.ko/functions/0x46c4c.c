// 功能：功能未能确认；可见对 warn_slowpath_null、_rtw_zmalloc 的调用。
// 名称：rtw_regd_exc_add_with_nlen
// 地址：0x46c4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_regd_exc_add_with_nlen(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_5 == 0 || param_4 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x719,param_3,param_4,param_4);
  }
  else {
    iVar1 = _rtw_zmalloc(param_5 + 0xd);
    if (iVar1 != 0) {
      _rtw_init_listhead();
      if (param_2 != 0) {
        _rtw_memcpy(iVar1 + 8,param_2,2);
      }
      *(char *)(iVar1 + 10) = (char)param_3;
      _rtw_memcpy(iVar1 + 0xb,param_4,param_5);
      mutex_lock_interruptible(param_1 + 0x424);
      rtw_list_insert_tail(iVar1,param_1 + 0x430);
      *(char *)(param_1 + 0x438) = *(char *)(param_1 + 0x438) + '\x01';
      mutex_unlock(param_1 + 0x424);
    }
  }
  return;
}
