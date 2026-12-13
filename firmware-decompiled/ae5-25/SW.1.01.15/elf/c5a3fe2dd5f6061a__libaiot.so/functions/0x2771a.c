// 功能：功能未能确认；可见对 mbedtls_debug_print_msg、mbedtls_ssl_handshake_free 的调用。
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
