// 功能：usbfs 设备的 poll 回调：先调用用户提供的 poll_wait 回调，再根据异步完成链表和设备断开状态返回 POLLIN/POLLOUT/POLLERR/POLLHUP。
// 名称：usbdev_poll
// 地址：0xc05c72a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usbdev_poll(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) &&
     ((code *)*param_2 != (code *)0x0 && piVar3 != (int *)0xffffffd8)) {
    (*(code *)*param_2)();
  }
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
    if (piVar3 + 6 == (int *)piVar3[6]) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x104;
    }
  }
  if ((piVar3 == (int *)*piVar3) || (*(int *)(piVar3[2] + 0x18) == 0)) {
    uVar2 = uVar1 | 0x10;
    if (piVar3 == (int *)*piVar3) {
      uVar2 = uVar1 | 0x18;
    }
    return uVar2;
  }
  if (piVar3 == (int *)*piVar3) {
    uVar1 = uVar1 | 8;
  }
  return uVar1;
}
