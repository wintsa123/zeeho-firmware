// 功能：功能未能确认。
// 名称：cfgetospeed
// 地址：0x41e02da4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

speed_t cfgetospeed(termios *__termios_p)

{
  return __termios_p->c_cflag & 0x100f;
}
