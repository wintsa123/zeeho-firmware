// 功能：通过过程链接表转发对 writev 的调用。
// 名称：writev
// 地址：0x42015aa0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;

  sVar1 = writev(__fd,__iovec,__count);
  return sVar1;
}
