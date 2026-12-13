// 功能：功能未能确认；可见对 down_interruptible、hid_disconnect 的调用。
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
