// 功能：通过过程链接表转发对 rand 的调用。
// 名称：rand
// 地址：0x1766c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;

  iVar1 = rand();
  return iVar1;
}
