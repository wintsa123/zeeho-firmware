// 功能：功能未能确认；可见函数指针操作。
// 名称：DSA_sign_setup
// 地址：0xb09b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_sign_setup(DSA *dsa,BN_CTX *ctx_in,BIGNUM **kinvp,BIGNUM **rp)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x000b09bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(dsa->method_mont_p->RR).top)();
  return iVar1;
}
