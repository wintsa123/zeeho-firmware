// 功能：通过过程链接表转发对 BIO_find_type 的调用。
// 名称：BIO_find_type
// 地址：0xe6abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_find_type(BIO *b,int bio_type)

{
  BIO *pBVar1;

  pBVar1 = BIO_find_type(b,bio_type);
  return pBVar1;
}
