// 功能：将调用转交给 tty_termios_encode_baud_rate。
// 名称：tty_encode_baud_rate
// 地址：0xc0556bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_encode_baud_rate(int param_1)

{
  tty_termios_encode_baud_rate(param_1 + 0x70);
  return;
}
