// 功能：通过过程链接表转发对 MD5_Update 的调用。
// 名称：MD5_Update
// 地址：0xe58b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Update(MD5_CTX *c,void *data,size_t len)

{
  int iVar1;

  iVar1 = MD5_Update(c,data,len);
  return iVar1;
}
