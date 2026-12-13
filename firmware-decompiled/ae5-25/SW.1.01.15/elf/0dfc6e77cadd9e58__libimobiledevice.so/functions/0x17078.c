// 功能：通过过程链接表转发对 unlink 的调用。
// 名称：unlink
// 地址：0x17078
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;

  iVar1 = unlink(__name);
  return iVar1;
}
