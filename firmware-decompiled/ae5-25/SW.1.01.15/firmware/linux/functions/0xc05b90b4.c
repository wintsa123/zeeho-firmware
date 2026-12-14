// 功能：通过 HCD 操作读取当前 USB 帧号。
// 名称：usb_get_current_frame_number
// 地址：0xc05b90b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_get_current_frame_number(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x34) + 0xa8) << 0x1a < 0) {
                    /* WARNING: Could not recover jumptable at 0xc05c0fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0x30))();
    return uVar1;
  }
  return 0xffffff94;
}
