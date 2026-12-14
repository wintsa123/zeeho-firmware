// 功能：实现 cfmakeraw：处理相关业务逻辑；使用常量 0xfffffa14、0xfffffffe、0xfffffecf。
// 名称：cfmakeraw
// 地址：0x41e030f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void cfmakeraw(termios *__termios_p)

{
  uint uVar1;
  uint uVar2;

  uVar2 = __termios_p->c_cflag;
  uVar1 = __termios_p->c_lflag;
  __termios_p->c_iflag = __termios_p->c_iflag & 0xfffffa14;
  __termios_p->c_oflag = __termios_p->c_oflag & 0xfffffffe;
  __termios_p->c_cc[5] = '\0';
  __termios_p->c_cc[6] = '\x01';
  __termios_p->c_cflag = uVar2 & 0xfffffecf | 0x30;
  __termios_p->c_lflag = uVar1 & 0xffff7fb4;
  return;
}
