// 功能：功能未能确认；可见对 mutex_unlock 的调用。
// 名称：_halmac_mutex_unlock
// 地址：0xb4abc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_mutex_unlock(undefined4 param_1,undefined4 param_2)

{
  mutex_unlock(param_2);
  return 1;
}
