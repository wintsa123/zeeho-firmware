// 功能：实现 mbedtls_ssl_write_finished：设置、写入或发送数据；调用 mbedtls_debug_print_msg、FUN_000264fc、mbedtls_ssl_send_flight_completed、mbedtls_ssl_write_handshake_msg、mbedtls_ssl_flight_transmit，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_000293a8，根据条件分支处理。
// 名称：mbedtls_ssl_write_finished
// 地址：0x2933c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_write_finished(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x18d0,"=> write finished",param_2);
  uVar1 = FUN_000264fc(param_1,param_1[0x10]);
  (**(code **)(param_1[0xc] + 0x1f0))(uVar1,param_1[0x29] + 4,*(byte *)(*param_1 + 0x78) & 1);
  if (param_1[3] == 0) {
    iVar4 = 0x28;
  }
  else {
    iVar4 = 0x10;
  }
  param_1[0x2b] = iVar4;
  param_1[0x2a] = 0x16;
  *(undefined1 *)param_1[0x29] = 0x14;
  if (*(int *)(param_1[0xc] + 0x2c0) == 0) {
    iVar4 = param_1[1] + 1;
  }
  else {
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0) goto LAB_000293a8;
    iVar4 = 0xf;
  }
  param_1[1] = iVar4;
LAB_000293a8:
  mbedtls_debug_print_msg
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x18fd,
             "switching to new transform spec for outbound data",param_2);
  piVar5 = param_1 + 0x2d;
  if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
    iVar4 = param_1[0xc];
    *(int *)(iVar4 + 0x4c) = param_1[0xe];
    *(int *)(iVar4 + 0x50) = *piVar5;
    *(int *)(iVar4 + 0x54) = param_1[0x2e];
    *(undefined4 *)((int)param_1 + 0xb6) = 0;
    cVar3 = *(char *)((int)param_1 + 0xb5) + '\x01';
    *(undefined2 *)((int)param_1 + 0xba) = 0;
    *(char *)((int)param_1 + 0xb5) = cVar3;
    if ((cVar3 == '\0') &&
       (cVar3 = (char)param_1[0x2d] + '\x01', *(char *)(param_1 + 0x2d) = cVar3, cVar3 == '\0')) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1913,"DTLS epoch would wrap",
                 param_2);
      return -0x6b80;
    }
  }
  else {
    piVar5[0] = 0;
    piVar5[1] = 0;
  }
  param_1[0xe] = param_1[0x10];
  param_1[9] = param_1[0xb];
  if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
    mbedtls_ssl_send_flight_completed(param_1);
  }
  iVar4 = mbedtls_ssl_write_handshake_msg(param_1);
  if (iVar4 == 0) {
    if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) &&
       (iVar2 = mbedtls_ssl_flight_transmit(param_1), iVar2 != 0)) {
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1938,"mbedtls_ssl_flight_transmit"
                 ,iVar2);
      iVar4 = iVar2;
    }
    else {
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0x193d,"<= write finished");
    }
  }
  else {
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1930,
               "mbedtls_ssl_write_handshake_msg",iVar4);
  }
  return iVar4;
}
