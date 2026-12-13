// 功能：将一块 Base64 文本解码为字节数据。
// 名称：EVP_DecodeBlock
// 地址：0x10b044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DecodeBlock(uchar *t,uchar *f,int n)

{
  int iVar1;

  iVar1 = FUN_0010aa90(0,t,f,n);
  return iVar1;
}
