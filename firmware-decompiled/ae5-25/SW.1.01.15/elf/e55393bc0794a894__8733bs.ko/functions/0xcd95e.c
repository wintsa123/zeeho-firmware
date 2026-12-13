// 功能：将调用转交给 rtw_odm_acquirespinlock。
// 名称：odm_acquire_spin_lock
// 地址：0xcd95e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_acquire_spin_lock(undefined4 *param_1)

{
  rtw_odm_acquirespinlock(*param_1);
  return;
}
