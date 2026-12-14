// 功能：分配 gserial 请求及其数据缓冲：usb_ep_alloc_request 创建请求，按给定长度 __kmalloc 分配缓冲区挂到 req->buf，失败释放请求返回 NULL。
// 名称：gs_alloc_req
// 地址：0xc05da664
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gs_alloc_req(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)usb_ep_alloc_request(param_1,param_3,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    iVar2 = __kmalloc(param_2,param_3);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      usb_ep_free_request(param_1,piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
