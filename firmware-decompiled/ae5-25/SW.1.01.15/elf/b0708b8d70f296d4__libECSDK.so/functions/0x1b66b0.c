// 功能：实现 BIO_get_retry_BIO：查询、读取或获取所需数据；调用 BIO_test_flags，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BIO_get_retry_BIO
// 地址：0x1b66b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * BIO_get_retry_BIO(BIO *bio,int *reason)

{
  int iVar1;
  BIO *b;
  BIO *pBVar2;

  pBVar2 = bio;
  do {
    b = bio;
    iVar1 = BIO_test_flags(b,8);
    if (iVar1 == 0) break;
    bio = b->next_bio;
    pBVar2 = b;
  } while (b->next_bio != (bio_st *)0x0);
  if (reason != (int *)0x0) {
    *reason = pBVar2->retry_reason;
  }
  return pBVar2;
}
