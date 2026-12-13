// 功能：功能未能确认；终端的销毁路径（tty_port_destroy），调用 tty_buffer_cancel_work、tty_buffer_free_all。
// 名称：tty_port_destroy
// 地址：0xc0558710
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_destroy(undefined4 param_1)

{
  tty_buffer_cancel_work();
  tty_buffer_free_all(param_1);
  return;
}
