// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_ssl_transform_free、mbedtls_ssl_session_free、mbedtls_ssl_handshake_free、mbedtls_calloc、mbedtls_ssl_session_init，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_00027bac，根据条件分支处理。
// 名称：FUN_00027b6a
// 地址：0x27b6a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint FUN_00027b6a(int *param_1)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  byte bVar4;

  if (param_1[0x10] != 0) {
    mbedtls_ssl_transform_free();
  }
  if (param_1[0xb] != 0) {
    mbedtls_ssl_session_free();
  }
  if (param_1[0xc] != 0) {
    mbedtls_ssl_handshake_free(param_1);
  }
  if (param_1[0x10] == 0) {
    pvVar2 = mbedtls_calloc(1,0xd0);
    param_1[0x10] = (int)pvVar2;
  }
  if (param_1[0xb] == 0) {
    pvVar2 = mbedtls_calloc(1,0x74);
    param_1[0xb] = (int)pvVar2;
  }
  if (param_1[0xc] == 0) {
    pvVar2 = mbedtls_calloc(1,0x2d8);
    param_1[0xc] = (int)pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_00027bac;
  }
  if ((param_1[0x10] != 0) && (param_1[0xb] != 0)) {
    mbedtls_ssl_session_init();
    pvVar2 = (void *)param_1[0x10];
    memset(pvVar2,0,0xd0);
    mbedtls_cipher_init((int)pvVar2 + 0x50);
    mbedtls_cipher_init((int)pvVar2 + 0x90);
    mbedtls_md_init((int)pvVar2 + 0x38);
    mbedtls_md_init((int)pvVar2 + 0x44);
    pvVar2 = (void *)param_1[0xc];
    memset(pvVar2,0,0x2d8);
    mbedtls_sha256_init((int)pvVar2 + 0xa0);
    mbedtls_sha256_starts_ret((int)pvVar2 + 0xa0,0);
    mbedtls_sha512_init((int)pvVar2 + 0x110);
    mbedtls_sha512_starts_ret((int)pvVar2 + 0x110,1);
    *(undefined4 *)((int)pvVar2 + 0x1e8) = 0x264cb;
    mbedtls_ssl_sig_hash_set_const_hash(pvVar2,0);
    *(undefined4 *)((int)pvVar2 + 0x14) = 3;
    bVar1 = *(byte *)(*param_1 + 0x78);
    if ((bVar1 & 2) == 0) {
      return bVar1 & 2;
    }
    bVar4 = bVar1 & 1;
    iVar3 = param_1[0xc];
    if ((bVar1 & 1) != 0) {
      bVar4 = 2;
    }
    *(int *)(iVar3 + 0x4c) = param_1[0xe];
    *(byte *)(iVar3 + 0x38) = bVar4;
    FUN_000265c2(param_1,0);
    return 0;
  }
LAB_00027bac:
  mbedtls_debug_print_msg
            (param_1,1,"external/mbedtls/library/ssl_tls.c",0x19f9,
             "alloc() of ssl sub-contexts failed");
  mbedtls_free((void *)param_1[0xc]);
  mbedtls_free((void *)param_1[0x10]);
  mbedtls_free((void *)param_1[0xb]);
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = 0;
  return 0xffff8100;
}
