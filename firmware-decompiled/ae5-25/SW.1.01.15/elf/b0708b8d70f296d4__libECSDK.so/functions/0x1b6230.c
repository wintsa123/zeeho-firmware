// 功能：功能未能确认。
// 名称：BIO_clear_flags
// 地址：0x1b6230
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_clear_flags(BIO *b,int flags)

{
  b->flags = b->flags & ~flags;
  return;
}
