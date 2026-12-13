// 功能：通过过程链接表转发对 sendfile64 的调用。
// 名称：sendfile64
// 地址：0x11d88
// 组件：atrace
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendfile64(int __out_fd,int __in_fd,__off64_t *__offset,size_t __count)

{
  ssize_t sVar1;

  sVar1 = sendfile64(__out_fd,__in_fd,__offset,__count);
  return sVar1;
}
