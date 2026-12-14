// 功能：实现 RSA_verify：检查条件或比较数据并返回判断结果；调用 int_rsa_verify，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：RSA_verify
// 地址：0x2055d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_verify(int type,uchar *m,uint m_length,uchar *sigbuf,uint siglen,RSA *rsa)

{
  int iVar1;
  _func_1769 *UNRECOVERED_JUMPTABLE;

  if ((rsa->meth->flags << 0x19 < 0) &&
     (UNRECOVERED_JUMPTABLE = rsa->meth->rsa_verify, UNRECOVERED_JUMPTABLE != (_func_1769 *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x002055fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)(type,m,m_length,sigbuf,siglen,rsa);
    return iVar1;
  }
  iVar1 = int_rsa_verify(type,m,m_length,0,0,sigbuf,siglen,rsa);
  return iVar1;
}
