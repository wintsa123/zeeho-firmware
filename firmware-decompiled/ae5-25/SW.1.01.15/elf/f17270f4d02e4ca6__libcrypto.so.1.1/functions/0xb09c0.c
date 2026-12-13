// 功能：功能未能确认；可见函数指针操作。
// 名称：DSA_do_verify
// 地址：0xb09c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_do_verify(uchar *dgst,int dgst_len,DSA_SIG *sig,DSA *dsa)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x000b09cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(dsa->method_mont_p->RR).dmax)(dgst);
  return iVar1;
}
