// 功能：实现 mbedtls_ssl_write_certificate：设置、写入或发送数据；调用 mbedtls_debug_print_msg、mbedtls_debug_print_crt、memcpy、mbedtls_ssl_write_handshake_msg、mbedtls_debug_print_ret，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002913c，根据条件分支处理。
// 名称：mbedtls_ssl_write_certificate
// 地址：0x290fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_write_certificate(int *param_1)

{
  uint __n;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)param_1[0x10];
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0x14d2,"=> write certificate");
  if ((*(uint *)(iVar4 + 0x10) < 0xc) && ((~(0x960U >> (*(uint *)(iVar4 + 0x10) & 0xff)) & 1) == 0))
  {
    uVar1 = 0x14d9;
LAB_0002913c:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",uVar1,"<= skip write certificate");
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f)) && (param_1[0x30] == 0)) {
    uVar1 = 0x14e3;
    goto LAB_0002913c;
  }
  if ((param_1[0xc] == 0) ||
     (puVar2 = *(undefined4 **)(param_1[0xc] + 0x10), puVar2 == (undefined4 *)0x0)) {
    puVar2 = *(undefined4 **)(*param_1 + 0x48);
    uVar1 = 0;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0002917e;
  }
  uVar1 = *puVar2;
LAB_0002917e:
  mbedtls_debug_print_crt
            (param_1,3,"external/mbedtls/library/ssl_tls.c",0x1506,"own certificate",uVar1);
  if (((param_1[0xc] == 0) || (piVar3 = *(int **)(param_1[0xc] + 0x10), piVar3 == (int *)0x0)) &&
     (piVar3 = *(int **)(*param_1 + 0x48), piVar3 == (int *)0x0)) {
    iVar4 = 7;
  }
  else {
    iVar4 = 7;
    for (iVar5 = *piVar3; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x134)) {
      __n = *(uint *)(iVar5 + 4);
      iVar6 = iVar4 + 3 + __n;
      if (0x3ffdU - iVar4 < __n) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1519,
                   "certificate too large, %d > %d",iVar6,0x4000);
        return -0x7500;
      }
      *(char *)(param_1[0x29] + iVar4) = (char)(__n >> 0x10);
      *(char *)(param_1[0x29] + iVar4 + 1) = (char)(__n >> 8);
      *(char *)(iVar4 + param_1[0x29] + 2) = (char)__n;
      memcpy((void *)(iVar4 + 3 + param_1[0x29]),*(void **)(iVar5 + 8),__n);
      iVar4 = iVar6;
    }
  }
  iVar5 = iVar4 + -7;
  *(char *)(param_1[0x29] + 4) = (char)((uint)iVar5 >> 0x10);
  *(char *)(param_1[0x29] + 5) = (char)((uint)iVar5 >> 8);
  *(char *)(param_1[0x29] + 6) = (char)iVar5;
  param_1[0x2b] = iVar4;
  param_1[0x2a] = 0x16;
  *(undefined1 *)param_1[0x29] = 0xb;
  param_1[1] = param_1[1] + 1;
  iVar4 = mbedtls_ssl_write_handshake_msg(param_1);
  if (iVar4 == 0) {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0x153a,"<= write certificate");
    return 0;
  }
  mbedtls_debug_print_ret
            (param_1,1,"external/mbedtls/library/ssl_tls.c",0x1536,"mbedtls_ssl_write_handshake_msg"
             ,iVar4);
  return iVar4;
}
