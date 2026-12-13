// 功能：功能未能确认；可见对 serio_disconnect_driver 的调用。
// 名称：serio_driver_remove
// 地址：0xc05e34ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_driver_remove(int param_1)

{
  serio_disconnect_driver(param_1 + -0x108);
  return 0;
}
