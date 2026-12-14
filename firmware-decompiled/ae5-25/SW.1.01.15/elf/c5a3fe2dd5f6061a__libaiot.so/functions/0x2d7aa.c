// 功能：实现 mbedtls_x509_crt_free：清理、释放相关资源或注销对象；调用 mbedtls_pk_free、mbedtls_platform_zeroize、mbedtls_free，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_crt_free
// 地址：0x2d7aa
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_x509_crt_free(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;

  if (param_1 != (void *)0x0) {
    pvVar1 = param_1;
    do {
      mbedtls_pk_free((int)pvVar1 + 0xbc);
      pvVar2 = *(void **)((int)pvVar1 + 100);
      while (pvVar2 != (void *)0x0) {
        pvVar3 = *(void **)((int)pvVar2 + 0x18);
        mbedtls_platform_zeroize(pvVar2,0x20);
        mbedtls_free(pvVar2);
        pvVar2 = pvVar3;
      }
      pvVar2 = *(void **)((int)pvVar1 + 0x84);
      while (pvVar2 != (void *)0x0) {
        pvVar3 = *(void **)((int)pvVar2 + 0x18);
        mbedtls_platform_zeroize(pvVar2,0x20);
        mbedtls_free(pvVar2);
        pvVar2 = pvVar3;
      }
      pvVar2 = *(void **)((int)pvVar1 + 0x114);
      while (pvVar2 != (void *)0x0) {
        pvVar3 = *(void **)((int)pvVar2 + 0xc);
        mbedtls_platform_zeroize(pvVar2,0x10);
        mbedtls_free(pvVar2);
        pvVar2 = pvVar3;
      }
      pvVar2 = *(void **)((int)pvVar1 + 0xf4);
      while (pvVar2 != (void *)0x0) {
        pvVar3 = *(void **)((int)pvVar2 + 0xc);
        mbedtls_platform_zeroize(pvVar2,0x10);
        mbedtls_free(pvVar2);
        pvVar2 = pvVar3;
      }
      if (*(int *)((int)pvVar1 + 8) != 0) {
        mbedtls_platform_zeroize(*(int *)((int)pvVar1 + 8),*(undefined4 *)((int)pvVar1 + 4));
        mbedtls_free(*(void **)((int)pvVar1 + 8));
      }
      pvVar1 = *(void **)((int)pvVar1 + 0x134);
    } while (pvVar1 != (void *)0x0);
    pvVar1 = param_1;
    do {
      pvVar2 = *(void **)((int)pvVar1 + 0x134);
      mbedtls_platform_zeroize(pvVar1,0x138);
      if (param_1 != pvVar1) {
        mbedtls_free(pvVar1);
      }
      pvVar1 = pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  return;
}
