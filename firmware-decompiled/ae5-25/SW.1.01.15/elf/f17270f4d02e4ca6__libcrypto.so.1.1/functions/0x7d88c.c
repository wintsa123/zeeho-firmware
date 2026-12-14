// 功能：实现 BIO_find_type：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BIO_find_type
// 地址：0x7d88c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_find_type(BIO *b,int bio_type)

{
  BIO *pBVar1;

  if (b != (BIO *)0x0) {
    pBVar1 = b;
    if ((bio_type & 0xffU) == 0) {
      do {
        if ((pBVar1->method != (BIO_METHOD *)0x0) && ((bio_type & pBVar1->method->type) != 0)) {
          return pBVar1;
        }
        pBVar1 = pBVar1->prev_bio;
        b = (BIO *)0x0;
      } while (pBVar1 != (bio_st *)0x0);
    }
    else {
      while ((b->method == (BIO_METHOD *)0x0 || (bio_type != b->method->type))) {
        b = b->prev_bio;
        if (b == (bio_st *)0x0) {
          return (BIO *)0x0;
        }
      }
    }
  }
  return b;
}
