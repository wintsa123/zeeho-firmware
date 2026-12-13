// 功能：通过过程链接表转发对 DSA_sign_setup 的调用。
// 名称：DSA_sign_setup
// 地址：0xe60d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_sign_setup(DSA *dsa,BN_CTX *ctx_in,BIGNUM **kinvp,BIGNUM **rp)

{
  int iVar1;

  iVar1 = DSA_sign_setup(dsa,ctx_in,kinvp,rp);
  return iVar1;
}
