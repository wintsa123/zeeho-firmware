// 功能：功能未能确认；USB 设备的配置路径（usb_composite_setup_continue），调用 warn_slowpath_fmt、composite_ep0_queue_constprop_0、composite_setup_complete。
// 名称：usb_composite_setup_continue
// 地址：0xc05cf5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_composite_setup_continue
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  disableIRQinterrupts();
  if (param_1[0x16] == 0) {
    if (param_1 != (int *)0x0) {
      warn_slowpath_fmt("drivers/usb/gadget/composite.c",0x96b,"%s: Unexpected call\n",
                        "usb_composite_setup_continue");
    }
  }
  else {
    iVar1 = param_1[0x16] + -1;
    param_1[0x16] = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(int **)(iVar2 + 0x20) = param_1;
      iVar1 = composite_ep0_queue_constprop_0(param_1,iVar2,param_3,param_4,param_4);
      if (iVar1 < 0) {
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        composite_setup_complete(*(undefined4 *)(*param_1 + 0x18),iVar2);
      }
    }
  }
  return;
}
