// 功能：通过过程链接表转发对 BIO_f_cipher 的调用。
// 名称：BIO_f_cipher
// 地址：0xdd758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO_METHOD * BIO_f_cipher(void)

{
  BIO_METHOD *pBVar1;

  pBVar1 = BIO_f_cipher();
  return pBVar1;
}
