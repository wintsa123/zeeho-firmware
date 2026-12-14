// 功能：实现 mbedtls_ssl_psk_derive_premaster：处理相关业务逻辑；调用 memset、mbedtls_debug_print_msg、memcpy，使用字符串 "external/mbedtls/library/ssl_tls.c"，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_psk_derive_premaster
// 地址：0x26d18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_psk_derive_premaster(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint __n;
  void *__s;
  undefined1 *__dest;
  undefined1 *puVar4;
  void *__src;

  iVar2 = param_1[0xc];
  puVar4 = (undefined1 *)(iVar2 + 0x2c0);
  __n = *(uint *)(*param_1 + 0x5c);
  __src = *(void **)(*param_1 + 0x58);
  if (*(void **)(iVar2 + 8) != (void *)0x0) {
    __n = *(uint *)(iVar2 + 0xc);
    __src = *(void **)(iVar2 + 8);
  }
  uVar1 = (undefined1)(__n >> 8);
  if (param_2 == 5) {
    __s = (void *)(iVar2 + 0x23e);
    *(char *)(iVar2 + 0x23d) = (char)__n;
    *(undefined1 *)(iVar2 + 0x23c) = uVar1;
    if ((uint)((int)puVar4 - (int)__s) < __n) {
      return 0xffff8f00;
    }
    memset(__s,0,__n);
    puVar3 = (undefined1 *)((int)__s + __n);
  }
  else {
    if (param_2 != 7) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x541,"should never happen",param_2)
      ;
      return 0xffff9400;
    }
    puVar3 = (undefined1 *)(iVar2 + 0x26e);
    *(undefined1 *)(iVar2 + 0x23c) = 0;
    *(undefined1 *)(iVar2 + 0x23d) = 0x30;
  }
  if (1 < (int)puVar4 - (int)puVar3) {
    __dest = puVar3 + 2;
    *puVar3 = uVar1;
    puVar3[1] = (char)__n;
    if ((__dest <= puVar4) && (__n <= (uint)((int)puVar4 - (int)__dest))) {
      memcpy(__dest,__src,__n);
      *(undefined1 **)(param_1[0xc] + 0x1f8) = __dest + (__n - (param_1[0xc] + 0x23c));
      return 0;
    }
  }
  return 0xffff8f00;
}
