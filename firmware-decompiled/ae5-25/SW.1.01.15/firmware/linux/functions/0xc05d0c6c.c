// 功能：功能未能确认；USB 设备的归还路径（usb_put_function_instance），调用 module_put。
// 名称：usb_put_function_instance
// 地址：0xc05d0c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_function_instance(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 4);
  (**(code **)(param_1 + 0x60))();
  module_put(uVar1);
  return;
}
