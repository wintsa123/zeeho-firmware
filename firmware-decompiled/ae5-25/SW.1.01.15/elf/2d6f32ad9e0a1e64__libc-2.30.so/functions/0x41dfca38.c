// 功能：功能未能确认；可见对 __xmknodat 的调用。
// 名称：mkfifoat
// 地址：0x41dfca38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkfifoat(int __fd,char *__path,__mode_t __mode)

{
  int iVar1;
  __dev_t local_10;

  local_10 = 0;
  iVar1 = __xmknodat(1,__fd,__path,__mode | 0x1000,&local_10);
  return iVar1;
}
