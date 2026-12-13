// 功能：通过过程链接表转发对 ECParameters_print 的调用。
// 名称：ECParameters_print
// 地址：0xe8e64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECParameters_print(BIO *bp,EC_KEY *key)

{
  int iVar1;

  iVar1 = ECParameters_print(bp,key);
  return iVar1;
}
