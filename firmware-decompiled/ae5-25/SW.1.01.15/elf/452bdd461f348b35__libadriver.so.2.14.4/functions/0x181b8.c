// 功能：通过过程链接表转发对 fsync 的调用。
// 名称：fsync
// 地址：0x181b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;

  iVar1 = fsync(__fd);
  return iVar1;
}
