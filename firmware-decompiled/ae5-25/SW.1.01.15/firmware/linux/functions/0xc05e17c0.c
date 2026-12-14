// 功能：释放 IAP usb_request：kfree 请求的数据缓冲，再调用 usb_ep_free_request 把请求归还给端点。
// 名称：free_iap_ep_req
// 地址：0xc05e17c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_iap_ep_req(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  kfree(*param_2);
  usb_ep_free_request(param_1,param_2,extraout_r2,param_4);
  return;
}
