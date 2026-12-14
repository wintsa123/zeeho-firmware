// 功能：实现 mbedtls_ssl_free：清理、释放相关资源或注销对象；调用 mbedtls_debug_print_msg、mbedtls_platform_zeroize、mbedtls_free、mbedtls_ssl_transform_free、mbedtls_ssl_handshake_free，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_free
// 地址：0x27940
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_free(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char *__s;

  if (param_1 == 0) {
    return;
  }
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x22a9,"=> free",param_2,param_3);
  if (*(int *)(param_1 + 0x90) != 0) {
    mbedtls_platform_zeroize(*(int *)(param_1 + 0x90),0x414d);
    mbedtls_free(*(void **)(param_1 + 0x90));
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    mbedtls_platform_zeroize(*(int *)(param_1 + 0x50),0x414d);
    mbedtls_free(*(void **)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    mbedtls_ssl_transform_free();
    mbedtls_free(*(void **)(param_1 + 0x3c));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    mbedtls_ssl_handshake_free(param_1);
    mbedtls_ssl_transform_free(*(undefined4 *)(param_1 + 0x40));
    mbedtls_ssl_session_free(*(undefined4 *)(param_1 + 0x2c));
    mbedtls_free(*(void **)(param_1 + 0x30));
    mbedtls_free(*(void **)(param_1 + 0x40));
    mbedtls_free(*(void **)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    mbedtls_ssl_session_free();
    mbedtls_free(*(void **)(param_1 + 0x28));
  }
  __s = *(char **)(param_1 + 0xc4);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    mbedtls_platform_zeroize(__s,sVar1);
    mbedtls_free(*(void **)(param_1 + 0xc4));
  }
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x22ea,"<= free");
  mbedtls_platform_zeroize(param_1,0xcc);
  return;
}
