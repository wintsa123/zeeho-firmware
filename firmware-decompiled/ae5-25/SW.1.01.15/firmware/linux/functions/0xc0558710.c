// 功能：销毁 tty_port 的缓冲资源：取消 flip buffer 工作并释放全部 tty_buffer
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
