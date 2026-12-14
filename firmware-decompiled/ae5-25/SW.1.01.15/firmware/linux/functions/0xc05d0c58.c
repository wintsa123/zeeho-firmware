// 功能：获取 usb_function 实例：调用 function_instance 的 alloc 回调创建函数对象，成功时把所属 function_instance 写回偏移 0x64。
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
