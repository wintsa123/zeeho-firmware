// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_free 的调用。
// 名称：OPENSSL_LH_new
// 地址：0x114fcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * OPENSSL_LH_new(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *ptr;
  int iVar1;

  ptr = (int *)CRYPTO_zalloc(0x60,"crypto/lhash/lhash.c",0x33,param_4,param_4);
  if (ptr != (int *)0x0) {
    iVar1 = CRYPTO_zalloc(0x40,"crypto/lhash/lhash.c",0x3b);
    *ptr = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free((void *)0x0);
      CRYPTO_free(ptr);
      ptr = (int *)0x0;
    }
    else {
      if (param_2 == 0) {
        ptr[1] = (int)strcmp;
      }
      else {
        ptr[1] = param_2;
      }
      if (param_1 == (code *)0x0) {
        param_1 = OPENSSL_LH_strhash + 1;
      }
      ptr[2] = (int)param_1;
      ptr[3] = 8;
      ptr[4] = 0x10;
      ptr[6] = 8;
      ptr[7] = 0x200;
      ptr[8] = 0x100;
    }
  }
  return ptr;
}
