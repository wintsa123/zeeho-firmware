// 功能：功能未能确认；USB 设备的探测路径（usb_probe_device），调用 usb_autoresume_device。
// 名称：usb_probe_device
// 地址：0xc05c45dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_probe_device(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  if (((int)((uint)*(byte *)(iVar2 + 0x44) << 0x1f) < 0) ||
     (iVar1 = usb_autoresume_device(param_1 + -0x70), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0xc05c45f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + -0x10))(param_1 + -0x70);
    return;
  }
  return;
}
