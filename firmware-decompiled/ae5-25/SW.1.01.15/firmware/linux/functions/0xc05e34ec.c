// 功能：serio 驱动移除回调：从内嵌 device 反推 serio 端口并调用 serio_disconnect_driver 解绑，返回 0。
// 名称：serio_driver_remove
// 地址：0xc05e34ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_driver_remove(int param_1)

{
  serio_disconnect_driver(param_1 + -0x108);
  return 0;
}
