// 功能：通过过程链接表转发对 accept 的调用。
// 名称：accept
// 地址：0x2f9eec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;

  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}
