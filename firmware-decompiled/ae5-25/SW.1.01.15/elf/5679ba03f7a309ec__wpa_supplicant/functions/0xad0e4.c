// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00025212、FUN_000204c8、CRYPTO_malloc、free、memcpy，使用字符串 "OpenSSL: OCSP status callback - no response c…"，并访问全局量 DAT_00172718，根据条件分支处理。
// 名称：FUN_000ad0e4
// 地址：0xad0e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad0e4(SSL *param_1,size_t param_2,undefined4 param_3)

{
  void *__src;
  void *__dest;
  char *pcVar1;
  size_t local_14;

  local_14 = param_2;
  if (*(int *)(DAT_00172718 + 0xc) == 0) {
    pcVar1 = "OpenSSL: OCSP status callback - no response configured";
  }
  else {
    __src = (void *)FUN_00025212(*(int *)(DAT_00172718 + 0xc),&local_14,param_3,DAT_00172718,param_1
                                );
    if (__src != (void *)0x0) {
      FUN_000204c8(2,"OpenSSL: OCSP status callback - send cached response");
      __dest = CRYPTO_malloc(local_14,"../src/crypto/tls_openssl.c",0x138e);
      if (__dest == (void *)0x0) {
        free(__src);
        return 2;
      }
      memcpy(__dest,__src,local_14);
      free(__src);
      SSL_ctrl(param_1,0x47,local_14,__dest);
      return 0;
    }
    pcVar1 = "OpenSSL: OCSP status callback - could not read response file";
  }
  FUN_000204c8(2,pcVar1);
  return 0;
}
