// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_lpm），调用 usb_disable_link_state、usb_enable_lpm。
// 名称：usb_disable_lpm
// 地址：0xc05ba138
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_disable_lpm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (((((*(int *)(param_1 + 0x30) != 0) && (4 < *(uint *)(param_1 + 0x1c))) &&
       ((int)((uint)*(byte *)(param_1 + 0x250) << 0x19) < 0)) &&
      ((4 < *(uint *)(param_1 + 0x18) && (iVar2 = *(int *)(param_1 + 0x34), iVar2 != 0)))) &&
     (*(int *)(*(int *)(iVar2 + 0x9c) + 0xa8) != 0)) {
    iVar1 = *(int *)(param_1 + 0x2b8) + 1;
    *(int *)(param_1 + 0x2b8) = iVar1;
    if (((*(int *)(param_1 + 0x2a4) != 0) || (iVar1 = *(int *)(param_1 + 0x2b4), iVar1 != 0)) &&
       ((iVar1 = usb_disable_link_state(iVar2,param_1,1,iVar1,param_4), iVar1 != 0 ||
        (iVar2 = usb_disable_link_state(iVar2,param_1,2), iVar2 != 0)))) {
      usb_enable_lpm(param_1);
      return 0xfffffff0;
    }
  }
  return 0;
}
