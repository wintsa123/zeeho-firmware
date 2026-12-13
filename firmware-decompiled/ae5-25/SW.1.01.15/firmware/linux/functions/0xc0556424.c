// 功能：将调用转交给 n_tty_receive_buf_common，不传入参数。
// 名称：n_tty_receive_buf2
// 地址：0xc0556424
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_receive_buf2(void)

{
  n_tty_receive_buf_common();
  return;
}
