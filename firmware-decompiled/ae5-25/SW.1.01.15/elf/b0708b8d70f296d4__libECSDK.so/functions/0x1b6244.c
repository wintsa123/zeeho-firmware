// 功能：功能未能确认。
// 名称：BIO_set_flags
// 地址：0x1b6244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_set_flags(BIO *b,int flags)

{
  b->flags = flags | b->flags;
  return;
}
