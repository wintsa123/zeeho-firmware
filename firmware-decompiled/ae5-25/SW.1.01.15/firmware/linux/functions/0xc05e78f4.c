// 功能：evdev poll：设备已注销返回 POLLERR|POLLHUP，客户端缓冲可写返回 POLLOUT，有事件待读时返回 POLLIN|POLLRDNORM。
// 名称：evdev_poll
// 地址：0xc05e78f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint evdev_poll(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x78);
  iVar3 = *(int *)(iVar2 + 0x10);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar3 != -0x28)) {
    (*(code *)*param_2)();
  }
  if (*(char *)(iVar3 + 0x1bc) == '\0') {
    uVar1 = 0x18;
    if (*(int *)(iVar2 + 8) != *(int *)(iVar2 + 4)) {
      uVar1 = 0x59;
    }
    return uVar1;
  }
  if (*(char *)(iVar2 + 0x20) == '\0') {
    uVar1 = 0x104;
  }
  else {
    uVar1 = 0x18;
  }
  if (*(int *)(iVar2 + 8) != *(int *)(iVar2 + 4)) {
    uVar1 = uVar1 | 0x41;
  }
  return uVar1;
}
