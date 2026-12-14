// 功能：实现 rtw_set_rtnl_lock_holder：执行同步、等待或加解锁操作；调用 rtnl_is_locked、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/os…"，根据条件分支处理，读写参数对象字段。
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
