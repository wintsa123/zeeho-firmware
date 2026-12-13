// 功能：功能未能确认；可见对 tty_port_link_device、tty_register_device 的调用。
// 名称：tty_port_register_device
// 地址：0xc0558604
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_register_device
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tty_port_link_device();
  tty_register_device(param_2,param_3,param_4);
  return;
}
