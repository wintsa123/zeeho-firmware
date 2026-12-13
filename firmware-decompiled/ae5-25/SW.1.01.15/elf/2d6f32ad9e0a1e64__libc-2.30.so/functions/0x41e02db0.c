// 功能：功能未能确认。
// 名称：cfgetispeed
// 地址：0x41e02db0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

speed_t cfgetispeed(termios *__termios_p)

{
  uint uVar1;

  if ((int)__termios_p->c_iflag < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = __termios_p->c_cflag & 0x100f;
  }
  return uVar1;
}
