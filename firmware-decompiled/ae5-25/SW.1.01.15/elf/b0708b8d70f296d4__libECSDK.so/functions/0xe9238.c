// 功能：通过过程链接表转发对 ECDSA_do_verify 的调用。
// 名称：ECDSA_do_verify
// 地址：0xe9238
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_do_verify(uchar *dgst,int dgst_len,ECDSA_SIG *sig,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_do_verify(dgst,dgst_len,sig,eckey);
  return iVar1;
}
