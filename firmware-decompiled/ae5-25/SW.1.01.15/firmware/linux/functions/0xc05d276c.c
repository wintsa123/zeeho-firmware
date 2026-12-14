// 功能：连接 USB Gadget：检查 pullup 回调存在，若已标记禁用则直接置位连接标志，否则调用 pullup(gadget,1) 成功后同步状态位。
// 名称：usb_gadget_connect
// 地址：0xc05d276c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_gadget_connect(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x14);
  if (pcVar2 == (code *)0x0) {
    return -0x5f;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x181) << 0x19) < 0) {
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x80;
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcVar2)(param_1,1);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 0x80;
    }
  }
  return iVar1;
}
