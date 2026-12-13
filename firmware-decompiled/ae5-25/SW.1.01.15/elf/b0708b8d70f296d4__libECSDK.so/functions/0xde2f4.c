// 功能：通过过程链接表转发对 EVP_EncodeBlock 的调用。
// 名称：EVP_EncodeBlock
// 地址：0xde2f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncodeBlock(uchar *t,uchar *f,int n)

{
  int iVar1;

  iVar1 = EVP_EncodeBlock(t,f,n);
  return iVar1;
}
