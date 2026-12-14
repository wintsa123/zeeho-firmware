// 功能：实现 mbedtls_ssl_send_flight_completed：设置、写入或发送数据；调用 mbedtls_debug_print_msg、FUN_000265c2，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_send_flight_completed
// 地址：0x26f5e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_send_flight_completed(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*param_1 + 0x6c);
  *(undefined4 *)(param_1[0xc] + 0x34) = uVar2;
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0xec,
             "update timeout value to %d millisecs",uVar2);
  FUN_000265c2(param_1,*(undefined4 *)(param_1[0xc] + 0x34));
  if ((param_1[0x1b] == 0x16) && (*(char *)param_1[0x19] == '\x14')) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  *(undefined1 *)(param_1[0xc] + 0x38) = uVar1;
  return;
}
