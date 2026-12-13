// 功能：通过过程链接表转发对 GENERAL_NAME_print 的调用。
// 名称：GENERAL_NAME_print
// 地址：0xdd74c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GENERAL_NAME_print(BIO *out,GENERAL_NAME *gen)

{
  int iVar1;

  iVar1 = GENERAL_NAME_print(out,gen);
  return iVar1;
}
