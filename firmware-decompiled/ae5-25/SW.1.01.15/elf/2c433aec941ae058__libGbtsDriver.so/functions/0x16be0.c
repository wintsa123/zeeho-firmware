// 功能：通过过程链接表转发对 ftruncate 的调用。
// 名称：ftruncate
// 地址：0x16be0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate(int __fd,__off_t __length)

{
  int iVar1;

  iVar1 = ftruncate(__fd,__length);
  return iVar1;
}
