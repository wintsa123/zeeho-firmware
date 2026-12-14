// 功能：实现 mbedtls_ssl_resend：处理相关业务逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_flight_transmit，使用字符串 "external/mbedtls/library/ssl_tls.c"，返回处理结果。
// 名称：mbedtls_ssl_resend
// 地址：0x285e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_resend(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb78,"=> mbedtls_ssl_resend",param_2);
  uVar1 = mbedtls_ssl_flight_transmit(param_1);
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb7c,"<= mbedtls_ssl_resend");
  return uVar1;
}
