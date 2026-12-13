// 功能：功能未能确认；可见函数指针操作。
// 名称：usb_gadget_disconnect
// 地址：0xc05d27a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_gadget_disconnect(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x14);
  if (pcVar2 == (code *)0x0) {
    return -0x5f;
  }
  if ((*(byte *)(param_1 + 0x181) & 0x40) == 0) {
    iVar1 = (*pcVar2)(param_1);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) & 0x7f;
    }
  }
  else {
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) & 0x7f;
    iVar1 = 0;
  }
  return iVar1;
}
