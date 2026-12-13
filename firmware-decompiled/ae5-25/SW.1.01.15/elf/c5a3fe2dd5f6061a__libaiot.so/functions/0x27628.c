// 功能：功能未能确认；可见对 mbedtls_debug_print_msg、mbedtls_ssl_handshake_step 的调用。
// 名称：mbedtls_ssl_handshake
// 地址：0x27628
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_handshake(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7100;
  }
  else {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1f5c,"=> handshake",param_2,param_3)
    ;
    do {
      if (param_1[1] == 0x10) {
        iVar1 = 0;
        break;
      }
      iVar1 = mbedtls_ssl_handshake_step(param_1);
    } while (iVar1 == 0);
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1f66,"<= handshake",param_2,param_3)
    ;
  }
  return iVar1;
}
