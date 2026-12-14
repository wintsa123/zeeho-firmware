// 功能：实现 _INIT_1：初始化、分配或创建对象并建立所需关联；调用 open、dup2、setvbuf、close，使用字符串 "/dev/log_main"，根据条件分支处理。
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
