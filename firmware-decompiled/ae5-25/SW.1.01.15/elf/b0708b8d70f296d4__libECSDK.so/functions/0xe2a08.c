// 功能：通过过程链接表转发对 SHA512_Update 的调用。
// 名称：SHA512_Update
// 地址：0xe2a08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA512_Update(SHA512_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = SHA512_Update(c,data,len);
  return iVar1;
}
