// 功能：通过过程链接表转发对 write 的调用。
// 名称：write
// 地址：0x206b8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}
