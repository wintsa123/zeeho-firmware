// 功能：释放 EAN 请求资源：先 kfree 请求附带的数据缓冲区，再 usb_ep_free_request 归还 USB 请求。
// 名称：iap_ean_free_ep_req
// 地址：0xc05e28a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void iap_ean_free_ep_req(undefined4 param_1,undefined4 *param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined4 extraout_r2;

  kfree(*param_2);
  usb_ep_free_request(param_1,param_2,extraout_r2,param_4);
  return;
}
