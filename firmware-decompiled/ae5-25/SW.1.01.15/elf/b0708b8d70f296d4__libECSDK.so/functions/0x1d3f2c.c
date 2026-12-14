// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_write、BIO_copy_next_retry、EVP_CipherUpdate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d3f2c
// 地址：0x1d3f2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001d3f2c(BIO *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *outl;
  int iVar3;

  outl = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  iVar2 = outl[1];
  iVar3 = *outl - iVar2;
  while (0 < iVar3) {
    iVar2 = BIO_write(param_1->next_bio,(void *)(iVar2 + 0xa0 + (int)outl),iVar3);
    iVar3 = iVar3 - iVar2;
    if (iVar2 < 1) {
      BIO_copy_next_retry(param_1);
      return iVar2;
    }
    iVar2 = outl[1] + iVar2;
    outl[1] = iVar2;
  }
  iVar2 = 0;
  if (param_2 != (uchar *)0x0 && 0 < param_3) {
    outl[1] = 0;
    iVar2 = param_3;
    do {
      iVar3 = iVar2;
      if (0xfff < iVar2) {
        iVar3 = 0x1000;
      }
      iVar1 = EVP_CipherUpdate((EVP_CIPHER_CTX *)(outl + 5),(uchar *)(outl + 0x28),outl,param_2,
                               iVar3);
      if (iVar1 == 0) {
        BIO_clear_flags(param_1,0xf);
        outl[4] = 0;
        return 0;
      }
      iVar1 = *outl;
      iVar2 = iVar2 - iVar3;
      param_2 = param_2 + iVar3;
      outl[1] = 0;
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar3 = BIO_write(param_1->next_bio,(void *)((int)outl + iVar3 + 0xa0),iVar1);
          iVar1 = iVar1 - iVar3;
          if (iVar3 < 1) {
            BIO_copy_next_retry(param_1);
            if (param_3 != iVar2) {
              iVar3 = param_3 - iVar2;
            }
            return iVar3;
          }
          iVar3 = iVar3 + outl[1];
          outl[1] = iVar3;
        } while (0 < iVar1);
      }
      *outl = 0;
      outl[1] = 0;
    } while (0 < iVar2);
    BIO_copy_next_retry(param_1);
    iVar2 = param_3;
  }
  return iVar2;
}
