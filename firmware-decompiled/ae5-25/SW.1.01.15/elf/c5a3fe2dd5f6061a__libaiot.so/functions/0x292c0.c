// 功能：实现 mbedtls_ssl_write_change_cipher_spec：设置、写入或发送数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_write_handshake_msg、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_write_change_cipher_spec
// 地址：0x292c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_write_change_cipher_spec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x16c9,"=> write change cipher spec",
             param_2,param_3);
  *(undefined4 *)(param_1 + 0xa8) = 0x14;
  *(undefined4 *)(param_1 + 0xac) = 1;
  **(undefined1 **)(param_1 + 0xa4) = 1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  iVar1 = mbedtls_ssl_write_handshake_msg(param_1);
  if (iVar1 == 0) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x16d7,"<= write change cipher spec",
               param_2,param_3);
  }
  else {
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x16d3,
               "mbedtls_ssl_write_handshake_msg",iVar1);
  }
  return iVar1;
}
