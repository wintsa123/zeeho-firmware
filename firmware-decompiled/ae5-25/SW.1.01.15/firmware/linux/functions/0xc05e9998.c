// 功能：功能未能确认；实时时钟的注销路径（rtc_device_unregister），调用 mutex_lock、rtc_dev_del_device、rtc_proc_del_device。
// 名称：rtc_device_unregister
// 地址：0xc05e9998
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_device_unregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(param_1 + 0x158);
  rtc_dev_del_device(param_1);
  rtc_proc_del_device(param_1);
  device_del(param_1);
  *(undefined4 *)(param_1 + 0x154) = 0;
  mutex_unlock(param_1 + 0x158);
  put_device(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
