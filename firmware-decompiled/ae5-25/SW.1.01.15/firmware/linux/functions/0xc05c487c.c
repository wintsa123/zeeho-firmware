// 功能：功能未能确认；可见函数指针操作。
// 名称：usb_disable_usb2_hardware_lpm
// 地址：0xc05c487c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_disable_usb2_hardware_lpm(int param_1)

{
  uint uVar1;
  code *pcVar2;

  uVar1 = *(byte *)(param_1 + 0x251) & 2;
  if ((*(byte *)(param_1 + 0x251) & 2) != 0) {
    pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0xa0);
    if (pcVar2 == (code *)0x0) {
      return 0xffffffff;
    }
    uVar1 = (*pcVar2)(*(int *)(param_1 + 0x34),param_1,0);
    if (uVar1 == 0) {
      *(byte *)(param_1 + 0x251) = *(byte *)(param_1 + 0x251) & 0xfd;
    }
  }
  return uVar1;
}
