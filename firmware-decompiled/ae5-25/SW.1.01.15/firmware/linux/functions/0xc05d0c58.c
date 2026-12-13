// 功能：功能未能确认；可见将 param_1 写入 uVar1 偏移 100 处的操作。
// 名称：usb_get_function
// 地址：0xc05d0c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_get_function(int param_1)

{
  uint uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 0x58) + 0x14))();
  if (uVar1 < 0xfffff001) {
    *(int *)(uVar1 + 100) = param_1;
  }
  return;
}
