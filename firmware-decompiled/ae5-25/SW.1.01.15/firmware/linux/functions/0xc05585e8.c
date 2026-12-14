// 功能：把 tty_port 绑定到 tty_driver 的 ports 表指定索引，越界时 WARN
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
