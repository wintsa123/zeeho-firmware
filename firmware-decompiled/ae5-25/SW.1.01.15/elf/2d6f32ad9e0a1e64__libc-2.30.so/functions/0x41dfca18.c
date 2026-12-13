// 功能：功能未能确认；可见对 __xmknod 的调用。
// 名称：mkfifo
// 地址：0x41dfca18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkfifo(char *__path,__mode_t __mode)

{
  int iVar1;
  __dev_t local_10;

  local_10 = 0;
  iVar1 = __xmknod(1,__path,__mode | 0x1000,&local_10);
  return iVar1;
}
