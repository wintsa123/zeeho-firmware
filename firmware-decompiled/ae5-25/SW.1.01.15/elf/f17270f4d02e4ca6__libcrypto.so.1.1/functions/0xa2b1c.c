// 功能：功能未能确认；可见对 CONF_modules_finish、OPENSSL_sk_num 的调用。
// 名称：CONF_modules_unload
// 地址：0xa2b1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_modules_unload(int all)

{
  int iVar1;
  undefined4 *ptr;
  int *ptr_00;
  bool bVar2;

  CONF_modules_finish();
  iVar1 = OPENSSL_sk_num(DAT_001dc974);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    if (all == 0) {
      do {
        ptr_00 = (int *)OPENSSL_sk_value(DAT_001dc974,iVar1);
        if ((ptr_00[4] < 1) && (*ptr_00 != 0)) {
          OPENSSL_sk_delete(DAT_001dc974,iVar1);
          DSO_free((DSO *)*ptr_00);
          CRYPTO_free((void *)ptr_00[1]);
          CRYPTO_free(ptr_00);
        }
        bVar2 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar2);
    }
    else {
      do {
        ptr = (undefined4 *)OPENSSL_sk_value(DAT_001dc974,iVar1);
        OPENSSL_sk_delete(DAT_001dc974,iVar1);
        DSO_free((DSO *)*ptr);
        CRYPTO_free((void *)ptr[1]);
        CRYPTO_free(ptr);
        bVar2 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar2);
    }
  }
  iVar1 = OPENSSL_sk_num(DAT_001dc974);
  if (iVar1 == 0) {
    OPENSSL_sk_free(DAT_001dc974);
    DAT_001dc974 = iVar1;
    return;
  }
  return;
}
