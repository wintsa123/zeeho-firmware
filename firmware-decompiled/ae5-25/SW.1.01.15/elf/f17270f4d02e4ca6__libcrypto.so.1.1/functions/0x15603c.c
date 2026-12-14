// 功能：实现 UI_dup_error_string：输出日志或调试信息；调用 ERR_put_error、CRYPTO_strdup、CRYPTO_malloc、OPENSSL_sk_new_null、CRYPTO_free，使用字符串 "crypto/ui/ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_dup_error_string
// 地址：0x15603c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_dup_error_string(UI *ui,char *text)

{
  char *pcVar1;
  int *ptr;
  int iVar2;

  if (text == (char *)0x0) {
    ERR_put_error(0x28,0x6d,0x43,"crypto/ui/ui_lib.c",0x69);
    return -1;
  }
  pcVar1 = CRYPTO_strdup(text,"crypto/ui/ui_lib.c",0x15b);
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(0x28,0x65,0x41,"crypto/ui/ui_lib.c",0x15d);
    iVar2 = -1;
  }
  else {
    ptr = CRYPTO_malloc(0x24,"crypto/ui/ui_lib.c",0x6d);
    if (ptr == (int *)0x0) {
      return -1;
    }
    iVar2 = *(int *)(ui + 4);
    ptr[8] = 1;
    ptr[1] = (int)pcVar1;
    ptr[2] = 0;
    ptr[3] = 0;
    *ptr = 5;
    if (iVar2 == 0) {
      iVar2 = OPENSSL_sk_new_null();
      *(int *)(ui + 4) = iVar2;
      if (iVar2 == 0) {
        if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
          CRYPTO_free((void *)ptr[5]);
          CRYPTO_free((void *)ptr[6]);
          CRYPTO_free((void *)ptr[7]);
        }
        CRYPTO_free(ptr);
        return -1;
      }
    }
    ptr[5] = 0;
    ptr[6] = 0;
    ptr[7] = 0;
    iVar2 = OPENSSL_sk_push(iVar2,ptr);
    if (iVar2 < 1) {
      if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
        CRYPTO_free((void *)ptr[5]);
        CRYPTO_free((void *)ptr[6]);
        CRYPTO_free((void *)ptr[7]);
      }
      CRYPTO_free(ptr);
      return iVar2 + -1;
    }
  }
  return iVar2;
}
