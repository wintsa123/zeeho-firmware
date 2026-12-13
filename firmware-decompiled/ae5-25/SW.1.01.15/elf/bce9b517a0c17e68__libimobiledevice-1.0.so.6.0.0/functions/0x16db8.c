// 功能：通过过程链接表转发对 recv 的调用。
// 名称：recv
// 地址：0x16db8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}
