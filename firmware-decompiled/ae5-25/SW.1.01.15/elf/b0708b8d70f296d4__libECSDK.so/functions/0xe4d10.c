// 功能：通过过程链接表转发对 ECPKParameters_print 的调用。
// 名称：ECPKParameters_print
// 地址：0xe4d10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECPKParameters_print(BIO *bp,EC_GROUP *x,int off)

{
  int iVar1;

  iVar1 = ECPKParameters_print(bp,x,off);
  return iVar1;
}
