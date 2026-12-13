// 功能：通过过程链接表转发对 sendmsg 的调用。
// 名称：sendmsg
// 地址：0x420155c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;

  sVar1 = sendmsg(__fd,__message,__flags);
  return sVar1;
}
