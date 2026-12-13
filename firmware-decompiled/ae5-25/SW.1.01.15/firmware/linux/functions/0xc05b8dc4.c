// 功能：功能未能确认；可见对 add_uevent_var 的调用。
// 名称：usb_dev_uevent
// 地址：0xc05b8dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_dev_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = add_uevent_var(param_2,"BUSNUM=%03d",*(undefined4 *)(*(int *)(param_1 + -0x3c) + 4),
                         *(int *)(param_1 + -0x3c),param_4);
  if ((iVar1 == 0) &&
     (iVar1 = add_uevent_var(param_2,"DEVNUM=%03d",*(undefined4 *)(param_1 + -0x70)), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff4;
}
