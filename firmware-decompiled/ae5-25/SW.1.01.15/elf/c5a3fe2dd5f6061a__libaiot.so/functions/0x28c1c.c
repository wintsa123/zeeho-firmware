// 功能：实现 mbedtls_ssl_handle_message_type：输出日志或调试信息；调用 mbedtls_ssl_prepare_handshake_record、mbedtls_debug_print_msg、FUN_0002771a、message，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_00028d6a，根据条件分支处理。
// 名称：mbedtls_ssl_handle_message_type
// 地址：0x28c1c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_handle_message_type
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;

  if ((param_1[0x1b] == 0x16) && (uVar1 = mbedtls_ssl_prepare_handshake_record(), uVar1 != 0)) {
    return uVar1;
  }
  if (param_1[0x1b] == 0x14) {
    uVar1 = param_1[0x1c];
    if (uVar1 == 1) {
      uVar1 = (uint)*(byte *)param_1[0x19];
      if (uVar1 == 1) {
        if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
          return *(byte *)(*param_1 + 0x78) & 2;
        }
        if ((param_1[1] != 10) && (param_1[1] != 0xc)) {
          if (param_1[0xc] == 0) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_tls.c",0x141c,
                       "dropping ChangeCipherSpec outside handshake",param_2,param_3,param_4);
            return 0xffff9900;
          }
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1420,
                     "received out-of-order ChangeCipherSpec - remember",param_2,param_3,param_4);
          return 0xffff9b80;
        }
        goto LAB_00028d6a;
      }
      pcVar4 = "invalid CCS message, content: %02x";
      uVar2 = 0x1410;
    }
    else {
      pcVar4 = "invalid CCS message, len: %d";
      uVar2 = 0x1409;
    }
  }
  else {
    if (param_1[0x1b] != 0x15) {
      if ((*(byte *)(*param_1 + 0x78) & 2) == 0) {
        return *(byte *)(*param_1 + 0x78) & 2;
      }
LAB_00028d6a:
      if (param_1[0xc] == 0) {
        return 0;
      }
      if (param_1[1] == 0x10) {
        FUN_0002771a(param_1);
      }
      return 0;
    }
    uVar1 = param_1[0x1c];
    if (uVar1 == 2) {
      uVar1 = (uint)((byte *)param_1[0x19])[1];
      uVar3 = (uint)*(byte *)param_1[0x19];
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1432,
                 "got an alert message, type: [%d:%d]",uVar3,uVar1,param_4);
      pcVar4 = (char *)param_1[0x19];
      if (*pcVar4 == '\x02') {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x143a,
                   "is a fatal alert message (msg %d)",pcVar4[1],uVar1);
        return 0xffff8880;
      }
      if (*pcVar4 != '\x01') {
        return 0xffff9980;
      }
      if (pcVar4[1] == '\0') {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x1442,"is a close notify message"
                   ,uVar3,uVar1);
        return 0xffff8780;
      }
      if (pcVar4[1] == 'd') {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0x144a,
                   "is a SSLv3 no renegotiation alert",uVar3,uVar1);
        return 0;
      }
      return 0xffff9980;
    }
    pcVar4 = "invalid alert message, len: %d";
    uVar2 = 0x142d;
  }
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar2,pcVar4,uVar1,param_3,param_4);
  return 0xffff8e00;
}
