// 功能：实现 mbedtls_ssl_flight_transmit：处理相关业务逻辑；调用 mbedtls_debug_print_msg、FUN_00026634、mbedtls_ssl_flush_output、FUN_000265c2、FUN_0002753c，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_0002841e，根据条件分支处理。
// 名称：mbedtls_ssl_flight_transmit
// 地址：0x28360
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_flight_transmit(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t sVar7;
  undefined4 *puVar8;
  uint __n;
  int *piVar9;
  void *__src;

  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb8b,"=> mbedtls_ssl_flight_transmit");
  if (*(char *)(*(int *)(param_1 + 0x30) + 0x38) != '\x01') {
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_tls.c",0xb8f,"initialise flight transmission"
              );
    iVar6 = *(int *)(param_1 + 0x30);
    *(int **)(iVar6 + 0x40) = *(int **)(iVar6 + 0x3c);
    *(int *)(iVar6 + 0x44) = **(int **)(iVar6 + 0x3c) + 0xc;
    FUN_00026634(param_1);
    *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x38) = 1;
  }
  do {
    while( true ) {
      piVar9 = *(int **)(*(int *)(param_1 + 0x30) + 0x40);
      if (piVar9 == (int *)0x0) {
        iVar6 = mbedtls_ssl_flush_output(param_1);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 4) == 0x10) {
          *(undefined1 *)(iVar6 + 0x38) = 3;
        }
        else {
          *(undefined1 *)(iVar6 + 0x38) = 2;
          FUN_000265c2(param_1,*(undefined4 *)(iVar6 + 0x34));
        }
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xc1d,
                   "<= mbedtls_ssl_flight_transmit");
        return 0;
      }
      cVar1 = *(char *)(param_1 + 0x8c);
      if (((char)piVar9[2] == '\x16') && (*(char *)*piVar9 == '\x14')) {
        if (*(char **)(*(int *)(param_1 + 0x30) + 0x44) == (char *)*piVar9 + 0xc) {
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0xba9,
                     "swap epochs to send finished message");
          FUN_00026634(param_1);
        }
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      iVar6 = FUN_0002753c(param_1);
      if (iVar6 < 0) {
        return iVar6;
      }
      if ((char)piVar9[2] != '\x14') break;
      if (iVar6 == 0) goto LAB_0002841e;
      memcpy(*(void **)(param_1 + 0xa4),(void *)*piVar9,piVar9[1]);
      iVar6 = piVar9[1];
      *(int *)(param_1 + 0xac) = iVar6;
      *(uint *)(param_1 + 0xa8) = (uint)*(byte *)(piVar9 + 2);
      *(int *)(*(int *)(param_1 + 0x30) + 0x44) = *(int *)(*(int *)(param_1 + 0x30) + 0x44) + iVar6;
LAB_0002847e:
      iVar6 = *(int *)(param_1 + 0x30);
      if ((uint)(*piVar9 + piVar9[1]) <= *(uint *)(iVar6 + 0x44)) {
        piVar9 = (int *)piVar9[3];
        *(int **)(iVar6 + 0x40) = piVar9;
        iVar4 = 0;
        if (piVar9 != (int *)0x0) {
          iVar4 = *piVar9 + 0xc;
        }
        *(int *)(iVar6 + 0x44) = iVar4;
      }
      iVar6 = mbedtls_ssl_write_record(param_1,cVar1 == '\x01');
      if (iVar6 != 0) {
        mbedtls_debug_print_ret
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xc0c,"mbedtls_ssl_write_record",
                   iVar6);
        return iVar6;
      }
    }
    if ((0xb < iVar6) && ((sVar7 = piVar9[1] - 0xc, iVar6 != 0xc || (sVar7 == 0)))) {
      uVar3 = iVar6 - 0xc;
      __src = *(void **)(*(int *)(param_1 + 0x30) + 0x44);
      iVar6 = (int)__src - (*piVar9 + 0xc);
      __n = sVar7 - iVar6;
      if (uVar3 <= sVar7 - iVar6) {
        __n = uVar3;
      }
      if ((iVar6 == 0) && (sVar7 != __n)) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xbdd,
                   "fragmenting handshake message (%u > %u)",__n,uVar3);
      }
      puVar5 = (undefined4 *)*piVar9;
      puVar8 = *(undefined4 **)(param_1 + 0xa4);
      *puVar8 = *puVar5;
      *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(puVar5 + 1);
      *(char *)(*(int *)(param_1 + 0xa4) + 6) = (char)((uint)iVar6 >> 0x10);
      *(char *)(*(int *)(param_1 + 0xa4) + 7) = (char)((uint)iVar6 >> 8);
      *(char *)(*(int *)(param_1 + 0xa4) + 8) = (char)iVar6;
      *(char *)(*(int *)(param_1 + 0xa4) + 9) = (char)(__n >> 0x10);
      *(char *)(*(int *)(param_1 + 0xa4) + 10) = (char)(__n >> 8);
      *(char *)(*(int *)(param_1 + 0xa4) + 0xb) = (char)__n;
      mbedtls_debug_print_buf
                (param_1,3,"external/mbedtls/library/ssl_tls.c",0xbef,"handshake header",
                 *(undefined4 *)(param_1 + 0xa4),0xc);
      memcpy((void *)(*(int *)(param_1 + 0xa4) + 0xc),__src,__n);
      *(uint *)(param_1 + 0xac) = __n + 0xc;
      *(uint *)(param_1 + 0xa8) = (uint)*(byte *)(piVar9 + 2);
      *(uint *)(*(int *)(param_1 + 0x30) + 0x44) = __n + *(int *)(*(int *)(param_1 + 0x30) + 0x44);
      goto LAB_0002847e;
    }
    if (bVar2) {
      FUN_00026634(param_1);
    }
LAB_0002841e:
    iVar6 = mbedtls_ssl_flush_output(param_1);
    if (iVar6 != 0) {
      return iVar6;
    }
  } while( true );
}
