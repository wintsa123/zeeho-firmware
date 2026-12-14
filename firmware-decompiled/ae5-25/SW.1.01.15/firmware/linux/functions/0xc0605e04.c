// 功能：移除 HID 设备驱动：获取设备锁后调用 hid_disconnect 与 hid_close_report，再释放锁。
// 名称：hid_device_remove
// 地址：0xc0605e04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_device_remove(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_1 + -0xc88;
  iVar1 = down_interruptible(param_1 + -0x1c);
  if (iVar1 != 0) {
    return 0xfffffffc;
  }
  iVar1 = down_interruptible(param_1 + -0x10);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x14c) = 0;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x138) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x138) + 0x14);
      if (pcVar2 == (code *)0x0) {
        hid_disconnect(iVar4);
        pcVar2 = *(code **)(*(int *)(param_1 + 0x13c) + 4);
      }
      (*pcVar2)(iVar4);
      hid_close_report(iVar4);
      *(undefined4 *)(param_1 + 0x138) = 0;
      if (*(char *)(param_1 + 0x14c) != '\0') goto LAB_c0605e48;
    }
    up(param_1 + -0x10);
  }
  else {
    uVar3 = 0xfffffffc;
  }
LAB_c0605e48:
  up(param_1 + -0x1c);
  return uVar3;
}
