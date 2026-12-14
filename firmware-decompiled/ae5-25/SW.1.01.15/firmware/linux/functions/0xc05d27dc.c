// 功能：停用 USB Gadget：若处于断开状态直接返回，已连接时先 pullup(0) 再置软连接挂起标志，未连接只置标志。
// 名称：usb_gadget_deactivate
// 地址：0xc05d27dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_gadget_deactivate(int param_1)

{
  int iVar1;
  code *pcVar2;

  if ((*(byte *)(param_1 + 0x181) & 0x40) != 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x181) << 0x18) < 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x14);
    if (pcVar2 == (code *)0x0) {
      return -0x5f;
    }
    iVar1 = (*pcVar2)();
    if (iVar1 == 0) {
      iVar1 = 0;
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x80;
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x40;
    }
  }
  else {
    iVar1 = 0;
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x40;
  }
  return iVar1;
}
