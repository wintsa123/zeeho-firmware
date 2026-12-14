// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_handshake_free、mbedtls_free、mbedtls_ssl_transform_free，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002771a
// 地址：0x2771a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002771a(int param_1,undefined4 param_2)

{
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1877,"=> handshake wrapup: final free"
             ,param_2);
  mbedtls_ssl_handshake_free(param_1);
  mbedtls_free(*(void **)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    mbedtls_ssl_transform_free();
    mbedtls_free(*(void **)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x188b,"<= handshake wrapup: final free"
             ,param_2);
  return;
}
