// 功能：功能未能确认。
// 名称：BIO_test_flags
// 地址：0x1b623c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_test_flags(BIO *b,int flags)

{
  return b->flags & flags;
}
