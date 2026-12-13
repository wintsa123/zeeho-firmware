// 功能：功能未能确认；可见对 kick_khubd 的调用。
// 名称：usb_kick_hub_wq
// 地址：0xc05bbc90
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_kick_hub_wq(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c4) != 0)) && (*(int *)(param_1 + 0x26c) != 0)) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c) != 0) {
      kick_khubd();
      return;
    }
  }
  return;
}
