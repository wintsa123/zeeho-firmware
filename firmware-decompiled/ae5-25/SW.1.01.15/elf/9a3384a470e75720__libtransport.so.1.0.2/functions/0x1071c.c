// 功能：通过过程链接表转发对 read 的调用。
// 名称：read
// 地址：0x1071c
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}
