// 功能：实现 mbedtls_ssl_parse_change_cipher_spec：解析输入并执行相应处理流程；调用 mbedtls_debug_print_msg、mbedtls_ssl_read_record、FUN_0002654e、mbedtls_ssl_send_alert_message、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_parse_change_cipher_spec
// 地址：0x2aebc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_parse_change_cipher_spec(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x16e0,"=> parse change cipher spec",
             param_2);
  iVar1 = mbedtls_ssl_read_record(param_1,1);
  if (iVar1 == 0) {
    if (param_1[0x1b] == 0x14) {
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_tls.c",0x16f7,
                 "switching to new transform spec for inbound data",param_2);
      param_1[0xd] = param_1[0x10];
      param_1[8] = param_1[0xb];
      if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
        sVar3 = (short)param_1[0x1e] + 1;
        *(short *)(param_1 + 0x1e) = sVar3;
        if (sVar3 == 0) {
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1705,"DTLS epoch would wrap",
                     param_2);
          return -0x6b80;
        }
      }
      else {
        *(undefined8 *)param_1[0x15] = 0;
      }
      uVar2 = FUN_0002654e(param_1,param_1[0x10]);
      param_1[1] = param_1[1] + 1;
      mbedtls_debug_print_msg
                (uVar2,2,"external/mbedtls/library/ssl_tls.c",0x1720,"<= parse change cipher spec",
                 param_2);
    }
    else {
      iVar1 = -0x7700;
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x16ea,
                 "bad change cipher spec message",param_2);
      mbedtls_ssl_send_alert_message(param_1,2,10);
    }
  }
  else {
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x16e4,"mbedtls_ssl_read_record",iVar1
              );
  }
  return iVar1;
}
