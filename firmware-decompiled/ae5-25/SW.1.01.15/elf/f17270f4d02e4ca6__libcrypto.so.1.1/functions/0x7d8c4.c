// 功能：功能未能确认；可见对 DataMemoryBarrier、BIO_free 的调用。
// 名称：BIO_free_all
// 地址：0x7d8c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_free_all(BIO *a)

{
  bio_st *pbVar1;
  ulong uVar2;

  do {
    if (a == (BIO *)0x0) {
      return;
    }
    DataMemoryBarrier(0x1b);
    uVar2 = a->num_read;
    DataMemoryBarrier(0x1b);
    pbVar1 = a->prev_bio;
    BIO_free(a);
    a = pbVar1;
  } while ((int)uVar2 < 2);
  return;
}
