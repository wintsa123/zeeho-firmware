// 功能：将调用转发给外部函数 recv。
// 名称：recv
// 地址：0x1191c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}
