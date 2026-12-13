// 功能：调用 SHA256_Update 并返回其结果。
// 名称：SHA224_Update
// 地址：0x1f615c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA224_Update(SHA256_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = SHA256_Update(c,data,len);
  return iVar1;
}
