// 功能：功能未能确认；可见对 rtnl_is_locked、warn_slowpath_null 的调用。
// 名称：rtw_set_rtnl_lock_holder
// 地址：0x6b4e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_rtnl_lock_holder(int param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os_intfs.c",0xaf9);
  }
  if ((param_2 == 0) || (iVar1 = rtnl_is_locked(), iVar1 != 0)) {
    *(int *)(param_1 + 0xcb0) = param_2;
  }
  return;
}
