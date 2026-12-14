// 功能：实现 DSA_do_verify：检查条件或比较数据并返回判断结果；使用常量 0x001cc044，返回处理结果。
// 名称：DSA_do_verify
// 地址：0x1cc038
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_do_verify(uchar *dgst,int dgst_len,DSA_SIG *sig,DSA *dsa)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x001cc044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*dsa->meth->dsa_do_verify)(dgst,dgst_len,sig,dsa);
  return iVar1;
}
