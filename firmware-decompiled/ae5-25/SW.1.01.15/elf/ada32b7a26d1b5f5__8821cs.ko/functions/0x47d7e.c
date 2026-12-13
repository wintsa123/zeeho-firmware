// 功能：功能未能确认；可见对 mutex_lock_interruptible、_rtw_txpwr_lmt_get_by_name 的调用。
// 名称：rtw_txpwr_lmt_get_by_name
// 地址：0x47d7e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_txpwr_lmt_get_by_name(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mutex_lock_interruptible(param_1 + 0x424);
  uVar1 = _rtw_txpwr_lmt_get_by_name(param_1,param_2);
  mutex_unlock(param_1 + 0x424);
  return uVar1;
}
