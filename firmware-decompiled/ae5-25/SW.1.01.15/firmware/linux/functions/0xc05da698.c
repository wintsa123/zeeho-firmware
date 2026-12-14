// 功能：释放单个 gserial 请求：先 kfree 请求的数据缓冲，再调用 usb_ep_free_request 归还请求对象。
// 名称：gs_free_req
// 地址：0xc05da698
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_free_req(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  kfree(*param_2);
  usb_ep_free_request(param_1,param_2,extraout_r2,param_4);
  return;
}
