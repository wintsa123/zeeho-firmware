// 功能：通过过程链接表转发对 d2i_DHparams 的调用。
// 名称：d2i_DHparams
// 地址：0xdeedc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * d2i_DHparams(DH **a,uchar **pp,long length)

{
  DH *pDVar1;

  pDVar1 = d2i_DHparams(a,pp,length);
  return pDVar1;
}
