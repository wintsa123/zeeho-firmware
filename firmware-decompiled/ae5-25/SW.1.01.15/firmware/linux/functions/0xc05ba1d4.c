// 功能：功能未能确认。
// 名称：usb_hub_to_struct_hub
// 地址：0xc05ba1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hub_to_struct_hub(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c4) == 0)) || (*(int *)(param_1 + 0x26c) == 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c4) + 0x50) + 0x6c);
}
