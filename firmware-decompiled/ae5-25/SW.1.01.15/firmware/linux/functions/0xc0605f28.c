// 功能：功能未能确认；可见对 device_del、hid_debug_unregister 的调用。
// 名称：hid_destroy_device
// 地址：0xc0605f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_destroy_device(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if ((int)(param_1[0x372] << 0x1f) < 0) {
    device_del(param_1 + 0x322);
    hid_debug_unregister(param_1);
    param_1[0x372] = param_1[0x372] & 0xfffffffe;
  }
  kfree(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  put_device(param_1 + 0x322,extraout_r1,extraout_r2,param_4);
  return;
}
