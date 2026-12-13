// 功能：功能未能确认；可见对 usb_ep_queue、warn_slowpath_fmt 的调用。
// 名称：composite_ep0_queue.constprop.0
// 地址：0xc05cf57c
// 组件：Linux
// 反编译器：Ghidra 12.2

int composite_ep0_queue_constprop_0(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = usb_ep_queue(*(undefined4 *)(*param_1 + 0x18),param_2,0x2080020);
  if (iVar1 == 0) {
    if (param_2 == param_1[1]) {
      *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 1;
      return 0;
    }
    if (param_2 == param_1[2]) {
      *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
      return 0;
    }
    warn_slowpath_fmt("drivers/usb/gadget/composite.c",0x57f,"unknown request %p\n",param_2);
  }
  return iVar1;
}
