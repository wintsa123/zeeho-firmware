// 功能：设备 probe 回调：若驱动未禁用 autosuspend 则先 usb_autoresume_device，成功后再调用驱动的 probe 回调。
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
