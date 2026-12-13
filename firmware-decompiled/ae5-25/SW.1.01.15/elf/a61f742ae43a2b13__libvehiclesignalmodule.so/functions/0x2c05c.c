// 功能：通过过程链接表转发对 execl 的调用。
// 名称：execl
// 地址：0x2c05c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
  int iVar1;

  iVar1 = execl(__path,__arg);
  return iVar1;
}
