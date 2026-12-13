// 功能：通过过程链接表转发对 RSA_padding_check_PKCS1_type_1 的调用。
// 名称：RSA_padding_check_PKCS1_type_1
// 地址：0xdfe2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_check_PKCS1_type_1(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;

  iVar1 = RSA_padding_check_PKCS1_type_1(to,tlen,f,fl,rsa_len);
  return iVar1;
}
