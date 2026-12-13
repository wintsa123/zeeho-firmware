// 功能：通过过程链接表转发对 EC_KEY_print 的调用。
// 名称：EC_KEY_print
// 地址：0xe22dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_print(BIO *bp,EC_KEY *key,int off)

{
  int iVar1;

  iVar1 = EC_KEY_print(bp,key,off);
  return iVar1;
}
