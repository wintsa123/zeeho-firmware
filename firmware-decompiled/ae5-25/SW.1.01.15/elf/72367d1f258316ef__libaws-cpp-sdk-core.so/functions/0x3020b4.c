// 功能：通过过程链接表转发对 SHA384_Update 的调用。
// 名称：SHA384_Update
// 地址：0x3020b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA384_Update(SHA512_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = SHA384_Update(c,data,len);
  return iVar1;
}
