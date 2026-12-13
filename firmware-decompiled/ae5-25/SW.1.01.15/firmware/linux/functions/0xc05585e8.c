// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：tty_port_link_device
// 地址：0xc05585e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_link_device(undefined4 param_1,int param_2,uint param_3)

{
  if (param_3 < *(uint *)(param_2 + 0x24)) {
    *(undefined4 *)(*(int *)(param_2 + 0x68) + param_3 * 4) = param_1;
    return;
  }
  warn_slowpath_null("drivers/tty/tty_port.c",0x31);
  return;
}
