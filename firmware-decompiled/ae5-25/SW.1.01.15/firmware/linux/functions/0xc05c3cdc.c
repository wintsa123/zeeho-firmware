// 功能：功能未能确认；USB 设备的解绑路径（usb_unbind_device），调用 __pm_runtime_suspend。
// 名称：usb_unbind_device
// 地址：0xc05c3cdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_unbind_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  (**(code **)(iVar1 + -0xc))(param_1 + -0x70);
  if ((int)((uint)*(byte *)(iVar1 + 0x44) << 0x1f) < 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
  __pm_runtime_suspend(param_1,0xc,extraout_r2,0xffff8ad0,param_4);
  return 0;
}
