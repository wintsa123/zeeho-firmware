// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、CRYPTO_zalloc 的调用。
// 名称：CONF_module_add
// 地址：0xa2be0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_module_add(char *name,undefined1 *ifunc,undefined1 *ffunc)

{
  undefined4 *ptr;
  char *pcVar1;
  int iVar2;

  if (DAT_001dc974 == 0) {
    DAT_001dc974 = OPENSSL_sk_new_null();
    if (DAT_001dc974 == 0) {
      return 0;
    }
  }
  ptr = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/conf/conf_mod.c",0xeb);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0xe,0x7a,0x41,"crypto/conf/conf_mod.c",0xec);
    iVar2 = 0;
  }
  else {
    *ptr = 0;
    pcVar1 = CRYPTO_strdup(name,"crypto/conf/conf_mod.c",0xf1);
    ptr[3] = ffunc;
    ptr[1] = pcVar1;
    ptr[2] = ifunc;
    if (pcVar1 == (char *)0x0) {
      CRYPTO_free(ptr);
      iVar2 = 0;
    }
    else {
      iVar2 = OPENSSL_sk_push(DAT_001dc974,ptr);
      if (iVar2 == 0) {
        CRYPTO_free((void *)ptr[1]);
        CRYPTO_free(ptr);
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}
