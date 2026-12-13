// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：usb_ep_set_maxpacket_limit
// 地址：0xc05d269c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_ep_set_maxpacket_limit(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  *(undefined2 *)(param_1 + 0x1a) = param_2;
  return;
}
