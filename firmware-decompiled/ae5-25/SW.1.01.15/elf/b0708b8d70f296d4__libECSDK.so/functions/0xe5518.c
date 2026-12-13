// 功能：通过过程链接表转发对 SHA256_Update 的调用。
// 名称：SHA256_Update
// 地址：0xe5518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA256_Update(SHA256_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = SHA256_Update(c,data,len);
  return iVar1;
}
