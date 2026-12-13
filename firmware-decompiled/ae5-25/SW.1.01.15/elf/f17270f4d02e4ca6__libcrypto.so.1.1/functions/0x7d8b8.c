// 功能：功能未能确认。
// 名称：BIO_next
// 地址：0x7d8b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_next(BIO *b)

{
  bio_st *pbVar1;

  pbVar1 = (bio_st *)0x0;
  if (b != (BIO *)0x0) {
    pbVar1 = b->prev_bio;
  }
  return pbVar1;
}
