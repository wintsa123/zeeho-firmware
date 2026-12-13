// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_link_state），调用 usb_set_lpm_timeout、usb_set_device_initiated_lpm、dev_warn。
// 名称：usb_disable_link_state
// 地址：0xc05b9db8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_disable_link_state(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;

  iVar1 = usb_set_lpm_timeout(param_2,param_3,0,param_4,param_4);
  if (iVar1 == 0) {
    usb_set_device_initiated_lpm(param_2,param_3,0);
    iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0xa8))(param_1,param_2,param_3);
    if (iVar1 != 0) {
      dev_warn(param_2 + 0x70,
               "Could not disable xHCI %s timeout, bus schedule bandwidth may be impacted.\n",
               (&PTR_DAT_c06f0b6c)[param_3]);
    }
    if (param_3 == 1) {
      bVar2 = *(byte *)(param_2 + 0x251) & 0xf7;
    }
    else {
      bVar2 = *(byte *)(param_2 + 0x251) & 0xef;
    }
    *(byte *)(param_2 + 0x251) = bVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  return uVar3;
}
