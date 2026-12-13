// 功能：通过过程链接表转发对 d2i_DSA_SIG 的调用。
// 名称：d2i_DSA_SIG
// 地址：0xe0f1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_SIG * d2i_DSA_SIG(DSA_SIG **v,uchar **pp,long length)

{
  DSA_SIG *pDVar1;

  pDVar1 = d2i_DSA_SIG(v,pp,length);
  return pDVar1;
}
