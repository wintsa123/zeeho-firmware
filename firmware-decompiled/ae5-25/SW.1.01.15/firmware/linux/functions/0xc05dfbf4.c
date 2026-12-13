// 功能：功能未能确认；可见对 kfree、usb_ep_free_request 的调用。
// 名称：adb_request_free.part.0
// 地址：0xc05dfbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void adb_request_free_part_0
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  kfree(*param_1);
  usb_ep_free_request(param_2,param_1,extraout_r2,param_4);
  return;
}
