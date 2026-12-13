// 功能：通过过程链接表转发对 BIO_f_md 的调用。
// 名称：BIO_f_md
// 地址：0xe2130
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_f_md(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_f_md();
  return pBVar1;
}
