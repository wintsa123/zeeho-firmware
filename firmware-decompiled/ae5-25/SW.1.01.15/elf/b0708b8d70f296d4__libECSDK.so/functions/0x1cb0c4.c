// 功能：调用 RSA_padding_add_PKCS1_OAEP_mgf1 并返回其结果。
// 名称：RSA_padding_add_PKCS1_OAEP
// 地址：0x1cb0c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_OAEP(uchar *to,int tlen,uchar *f,int fl,uchar *p,int pl)

{
  int iVar1;

  iVar1 = RSA_padding_add_PKCS1_OAEP_mgf1(to);
  return iVar1;
}
