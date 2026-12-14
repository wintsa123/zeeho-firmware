// 功能：实现 BIO_new_bio_pair：初始化、分配或创建对象并建立所需关联；调用 BIO_s_bio、BIO_new、BIO_ctrl、BIO_free，操作全局量 LAB_0007eaa2，根据条件分支处理，返回处理结果。
// 名称：BIO_new_bio_pair
// 地址：0x7ea4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_new_bio_pair(BIO **bio1,size_t writebuf1,BIO **bio2,size_t writebuf2)

{
  BIO_METHOD *pBVar1;
  BIO *bp;
  BIO *bp_00;
  long lVar2;

  pBVar1 = BIO_s_bio();
  bp = BIO_new(pBVar1);
  if (bp != (BIO *)0x0) {
    pBVar1 = BIO_s_bio();
    bp_00 = BIO_new(pBVar1);
    if (bp_00 != (BIO *)0x0) {
      if ((((writebuf1 == 0) || (lVar2 = BIO_ctrl(bp,0x88,writebuf1,(void *)0x0), lVar2 != 0)) &&
          ((writebuf2 == 0 || (lVar2 = BIO_ctrl(bp_00,0x88,writebuf2,(void *)0x0), lVar2 != 0)))) &&
         (lVar2 = BIO_ctrl(bp,0x8a,0,bp_00), lVar2 != 0)) {
        *bio1 = bp;
        *bio2 = bp_00;
        return 1;
      }
      goto LAB_0007eaa2;
    }
  }
  bp_00 = (BIO *)0x0;
LAB_0007eaa2:
  BIO_free(bp);
  BIO_free(bp_00);
  *bio1 = (BIO *)0x0;
  *bio2 = (BIO *)0x0;
  return 0;
}
