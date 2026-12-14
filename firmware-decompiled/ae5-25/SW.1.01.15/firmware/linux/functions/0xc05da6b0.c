// 功能：释放链表上的所有 gserial 请求：逐个摘链，kfree 缓冲并 usb_ep_free_request 释放请求，同步递减传入的计数器。
// 名称：gs_free_requests
// 地址：0xc05da6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_free_requests(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  while (param_2 != (undefined4 *)*param_2) {
    piVar3 = (int *)*param_2;
    piVar1 = (int *)piVar3[1];
    iVar2 = *piVar3;
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar3[-9]);
    usb_ep_free_request(param_1,piVar3 + -9);
    if (param_3 != (int *)0x0) {
      *param_3 = *param_3 + -1;
    }
  }
  return;
}
