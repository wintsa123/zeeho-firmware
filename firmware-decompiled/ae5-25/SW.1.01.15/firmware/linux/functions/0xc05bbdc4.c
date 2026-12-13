// 功能：重置 usb_wake_up。
// 名称：reset_usb_wake_up
// 地址：0xc05bbdc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_usb_wake_up(int param_1)

{
  int iVar1;
  uint *puVar2;

  iVar1 = *(int *)(param_1 + 0x34);
  if ((*(int *)(*(int *)(iVar1 + 0x34) + 0x1c) == 3) && (*(int *)(param_1 + 0x1c) != 3)) {
    return;
  }
  puVar2 = *(uint **)(iVar1 + 0x138);
  if (puVar2 != (uint *)0x0) {
    if (1 < *(uint *)(iVar1 + 0x24)) {
      *puVar2 = *puVar2 | 1;
      __wake_up(iVar1 + 0x130,1,1,0);
      return;
    }
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return;
}
