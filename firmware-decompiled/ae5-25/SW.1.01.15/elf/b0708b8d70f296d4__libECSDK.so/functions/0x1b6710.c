// 功能：功能未能确认；可见对 BIO_free 的调用。
// 名称：BIO_free_all
// 地址：0x1b6710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_free_all(BIO *a)

{
  bio_st *pbVar1;
  int iVar2;

  if (a == (BIO *)0x0) {
    return;
  }
  do {
    iVar2 = a->references;
    pbVar1 = a->next_bio;
    BIO_free(a);
    if (1 < iVar2) {
      return;
    }
    a = pbVar1;
  } while (pbVar1 != (bio_st *)0x0);
  return;
}
