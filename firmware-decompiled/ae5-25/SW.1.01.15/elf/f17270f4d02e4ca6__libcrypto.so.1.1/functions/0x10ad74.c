// 功能：将一块字节数据编码为 Base64 文本。
// 名称：EVP_EncodeBlock
// 地址：0x10ad74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_EncodeBlock(uchar *t,uchar *f,int n)

{
  int iVar1;

  iVar1 = FUN_0010a9b0(0,t,f,n);
  return iVar1;
}
