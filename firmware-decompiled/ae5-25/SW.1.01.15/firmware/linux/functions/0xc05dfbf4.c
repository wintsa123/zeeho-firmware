// 功能：释放单个 ADB usb_request：先 kfree 请求的数据缓冲（*param_1），再调用 usb_ep_free_request 把请求归还端点。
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
