// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：cfsetospeed
// 地址：0x41e02dc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__speed & 0xffffeff0) == 0) || (__speed - 0x1001 < 0xf)) {
    __termios_p->c_ospeed = __speed;
    __termios_p->c_cflag = __termios_p->c_cflag & 0xffffeff0 | __speed;
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
  return -1;
}
