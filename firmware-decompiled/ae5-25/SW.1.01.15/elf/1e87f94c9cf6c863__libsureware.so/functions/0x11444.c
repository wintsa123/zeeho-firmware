// 功能：通过过程链接表转发对 RSA_padding_check_SSLv23 的调用。
// 名称：RSA_padding_check_SSLv23
// 地址：0x11444
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;

  iVar1 = RSA_padding_check_SSLv23(to,tlen,f,fl,rsa_len);
  return iVar1;
}
