// 功能：实现 rtw_txpwr_lmt_get_by_name：查询、读取或获取所需数据；调用 mutex_lock_interruptible、_rtw_txpwr_lmt_get_by_name、mutex_unlock，读写参数对象字段，返回处理结果。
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
