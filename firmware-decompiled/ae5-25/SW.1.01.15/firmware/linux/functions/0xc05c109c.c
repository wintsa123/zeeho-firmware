// 功能：挂起 USB 总线：校验状态与 bus_suspend 回调，清除运行位后调用驱动挂起，成功设置设备状态并处理根 hub 挂起失败的回滚恢复。
// 名称：hcd_bus_suspend
// 地址：0xc05c109c
// 组件：Linux
// 反编译器：Ghidra 12.2

int hcd_bus_suspend(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_16 [6];

  iVar2 = *(int *)(param_1 + 0x34);
  if (*(int *)(iVar2 + 0xa8) << 0x19 < 0) {
    return 0;
  }
  uVar3 = *(undefined4 *)(iVar2 + 300);
  if (*(int *)(*(int *)(iVar2 + 0x9c) + 0x54) == 0) {
    iVar1 = -2;
  }
  else {
    disableIRQinterrupts();
    *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) & 0xffffffdf;
    *(undefined4 *)(iVar2 + 300) = 0x85;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x9c) + 0x54))(iVar2);
    if (iVar1 == 0) {
      usb_set_device_state(param_1,8);
      *(undefined4 *)(iVar2 + 300) = 4;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x280) << 0x1f)) {
        return 0;
      }
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x9c) + 0x4c))(iVar2,auStack_16);
      if (iVar2 == 0) {
        return 0;
      }
      hcd_bus_resume(param_1,0x410);
      return -0x10;
    }
  }
  disableIRQinterrupts();
  if (-1 < *(int *)(iVar2 + 0xa8) << 0x19) {
    disableIRQinterrupts();
    *(uint *)(iVar2 + 0xa8) = *(uint *)(iVar2 + 0xa8) | 0x20;
    *(undefined4 *)(iVar2 + 300) = uVar3;
  }
  enableIRQinterrupts();
  return iVar1;
}
