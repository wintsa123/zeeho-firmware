// 功能：功能未能确认。
// 名称：DSA_sign_setup
// 地址：0x1cc050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_sign_setup(DSA *dsa,BN_CTX *ctx_in,BIGNUM **kinvp,BIGNUM **rp)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x001cc05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*dsa->meth->dsa_sign_setup)(dsa,ctx_in,kinvp,rp);
  return iVar1;
}
