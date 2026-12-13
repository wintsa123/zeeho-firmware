// 功能：功能未能确认；可见函数指针操作。
// 名称：DSA_do_sign
// 地址：0xb09a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA_SIG * DSA_do_sign(uchar *dgst,int dlen,DSA *dsa)

{
  DSA_SIG *pDVar1;

                    /* WARNING: Could not recover jumptable at 0x000b09ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pDVar1 = (DSA_SIG *)(*(code *)(dsa->method_mont_p->RR).d)(dgst);
  return pDVar1;
}
