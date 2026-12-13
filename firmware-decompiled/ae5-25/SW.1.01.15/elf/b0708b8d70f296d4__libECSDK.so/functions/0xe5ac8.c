// 功能：通过过程链接表转发对 SMIME_crlf_copy 的调用。
// 名称：SMIME_crlf_copy
// 地址：0xe5ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SMIME_crlf_copy(BIO *in,BIO *out,int flags)

{
  int iVar1;

  iVar1 = SMIME_crlf_copy(in,out,flags);
  return iVar1;
}
