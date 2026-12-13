// 功能：功能未能确认；可见对 open、dup2 的调用。
// 名称：_INIT_1
// 地址：0x11014
// 组件：neweggplayer
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  int __fd;

  __fd = open("/dev/log_main",2);
  if (__fd < 0) {
    return;
  }
  dup2(__fd,1);
  setvbuf(stdout,(char *)0x0,1,0);
  close(__fd);
  return;
}
