// 功能：功能未能确认；可见对 mutex_lock、__device_release_driver 的调用。
// 名称：device_release_driver
// 地址：0xc0585790
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_release_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(param_1 + 0x34);
  __device_release_driver(param_1);
  mutex_unlock(param_1 + 0x34,extraout_r1,extraout_r2,param_4);
  return;
}
