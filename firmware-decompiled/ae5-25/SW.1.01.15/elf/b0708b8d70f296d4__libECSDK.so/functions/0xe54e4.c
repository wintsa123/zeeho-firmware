// 功能：通过过程链接表转发对 DSA_do_sign 的调用。
// 名称：DSA_do_sign
// 地址：0xe54e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_SIG * DSA_do_sign(uchar *dgst,int dlen,DSA *dsa)

{
  DSA_SIG *pDVar1;

  pDVar1 = DSA_do_sign(dgst,dlen,dsa);
  return pDVar1;
}
