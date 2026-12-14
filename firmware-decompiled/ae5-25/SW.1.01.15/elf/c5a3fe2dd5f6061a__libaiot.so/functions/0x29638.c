// 功能：实现 mbedtls_ssl_write：设置、写入或发送数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_handshake、mbedtls_debug_print_ret、mbedtls_ssl_get_max_out_record_payload、the，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_000296de，根据条件分支处理。
// 名称：mbedtls_ssl_write
// 地址：0x29638
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * mbedtls_ssl_write(int *param_1,void *param_2,void *param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__n;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;

  pvVar4 = param_2;
  pvVar5 = param_3;
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x21b2,"=> write",param_2,param_3,
             param_4);
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return (void *)0xffff8f00;
  }
  if ((param_1[1] != 0x10) &&
     (pvVar1 = (void *)mbedtls_ssl_handshake(param_1), pvVar1 != (void *)0x0)) {
    mbedtls_debug_print_ret
              (param_1,1,"external/mbedtls/library/ssl_tls.c",0x21c3,"mbedtls_ssl_handshake",pvVar1)
    ;
    return pvVar1;
  }
  pvVar1 = (void *)mbedtls_ssl_get_max_out_record_payload(param_1);
  if ((int)pvVar1 < 0) {
    pcVar3 = "mbedtls_ssl_get_max_out_record_payload";
    uVar2 = 0x214f;
    __n = pvVar1;
  }
  else {
    __n = param_3;
    if (pvVar1 < param_3) {
      if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
        __n = (void *)0xffff8f00;
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x2158,
                   "fragment larger than the (negotiated) maximum fragment length: %d > %d",param_3,
                   pvVar1,param_4);
        pvVar4 = param_3;
        pvVar5 = pvVar1;
        goto LAB_000296de;
      }
      __n = pvVar1;
    }
    if (param_1[0x2c] == 0) {
      param_1[0x2a] = 0x17;
      param_1[0x2b] = (int)__n;
      memcpy((void *)param_1[0x29],param_2,(size_t)__n);
      pvVar1 = (void *)mbedtls_ssl_write_record(param_1,1);
      if (pvVar1 == (void *)0x0) goto LAB_000296de;
      pcVar3 = "mbedtls_ssl_write_record";
      uVar2 = 0x217d;
      __n = pvVar1;
    }
    else {
      pvVar1 = (void *)mbedtls_ssl_flush_output(param_1);
      if (pvVar1 == (void *)0x0) goto LAB_000296de;
      pcVar3 = "mbedtls_ssl_flush_output";
      uVar2 = 0x216c;
      __n = pvVar1;
    }
  }
  pvVar4 = __n;
  mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar2,pcVar3,__n);
LAB_000296de:
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x21ce,"<= write",pvVar4,pvVar5);
  return __n;
}
