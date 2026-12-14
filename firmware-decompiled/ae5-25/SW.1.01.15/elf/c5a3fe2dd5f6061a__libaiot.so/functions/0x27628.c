// 功能：实现 mbedtls_ssl_handshake：处理相关业务逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_handshake_step，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，包含循环遍历。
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
