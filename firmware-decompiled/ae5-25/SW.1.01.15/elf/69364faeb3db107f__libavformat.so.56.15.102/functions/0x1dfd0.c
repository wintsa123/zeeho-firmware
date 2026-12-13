// 功能：通过过程链接表转发对 access 的调用。
// 名称：access
// 地址：0x1dfd0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;

  iVar1 = access(__name,__type);
  return iVar1;
}
