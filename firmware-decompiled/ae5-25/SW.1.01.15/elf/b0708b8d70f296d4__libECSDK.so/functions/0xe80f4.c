// 功能：通过过程链接表转发对 BIO_new_fp 的调用。
// 名称：BIO_new_fp
// 地址：0xe80f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_new_fp(FILE *stream,int close_flag)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_fp(stream,close_flag);
  return pBVar1;
}
