// 功能：通过过程链接表转发对 BIO_set_flags 的调用。
// 名称：BIO_set_flags
// 地址：0xe2b80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_set_flags(BIO *b,int flags)

{
  BIO_set_flags(b,flags);
  return;
}
