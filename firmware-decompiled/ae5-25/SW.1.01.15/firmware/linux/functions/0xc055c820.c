// 功能：功能未能确认；可见对 input_close_device、input_unregister_handle 的调用。
// 名称：kbd_disconnect
// 地址：0xc055c820
// 组件：Linux
// 反编译器：Ghidra 12.2

void kbd_disconnect(undefined4 param_1)

{
  input_close_device();
  input_unregister_handle(param_1);
  kfree(param_1);
  return;
}
