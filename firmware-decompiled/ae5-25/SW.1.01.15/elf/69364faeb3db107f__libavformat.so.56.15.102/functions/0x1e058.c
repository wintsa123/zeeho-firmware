// 功能：通过过程链接表转发对 socket 的调用。
// 名称：socket
// 地址：0x1e058
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;

  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}
