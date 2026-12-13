// 功能：调用 SHA512_Update 并返回其结果。
// 名称：SHA384_Update
// 地址：0x1fa494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA384_Update(SHA512_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = SHA512_Update(c,data,len);
  return iVar1;
}
