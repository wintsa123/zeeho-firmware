// 功能：通过过程链接表转发对 pwrite 的调用。
// 名称：pwrite
// 地址：0x10ce8
// 组件：flash_erase
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pwrite(int __fd,void *__buf,size_t __n,__off_t __offset)

{
  ssize_t sVar1;

  sVar1 = pwrite(__fd,__buf,__n,__offset);
  return sVar1;
}
