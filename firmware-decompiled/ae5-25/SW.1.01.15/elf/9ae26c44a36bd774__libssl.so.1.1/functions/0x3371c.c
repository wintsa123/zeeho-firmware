// 功能：实现 SSL_CTX_dane_mtype_set：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_realloc、memset，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_0003374e，根据条件分支处理。
// 名称：SSL_CTX_dane_mtype_set
// 地址：0x3371c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_dane_mtype_set(int param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *__s;
  int iVar3;
  void *pvVar4;
  undefined4 *__s_00;
  undefined4 *puVar5;
  size_t __n;

  if (param_3 == 0 && param_2 != 0) {
    ERR_put_error(0x14,0x189,0xad,"ssl/ssl_lib.c",0xf4);
    return 0;
  }
  if (*(byte *)(param_1 + 0x204) < param_3) {
    pvVar2 = CRYPTO_realloc(*(void **)(param_1 + 0x1fc),(param_3 + 1) * 4,"ssl/ssl_lib.c",0xfd);
    iVar3 = 0xff;
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_1 + 0x1fc) = pvVar2;
      pvVar4 = CRYPTO_realloc(*(void **)(param_1 + 0x200),param_3 + 1,"ssl/ssl_lib.c",0x104);
      if (pvVar4 != (void *)0x0) {
        *(void **)(param_1 + 0x200) = pvVar4;
        iVar3 = *(byte *)(param_1 + 0x204) + 1;
        if (iVar3 < (int)param_3) {
          __s = (undefined4 *)((int)pvVar2 + iVar3 * 4);
          __n = (param_3 - 1) - (uint)*(byte *)(param_1 + 0x204);
          __s_00 = (undefined4 *)(iVar3 + (int)pvVar4);
          if (__s < (undefined4 *)((int)pvVar4 + param_3) &&
              __s_00 < (undefined4 *)((int)pvVar2 + (iVar3 + __n) * 4)) {
            do {
              *__s = 0;
              puVar5 = (undefined4 *)((int)__s_00 + 1);
              *(undefined1 *)__s_00 = 0;
              __s = __s + 1;
              __s_00 = puVar5;
            } while (puVar5 != (undefined4 *)((int)pvVar4 + param_3));
          }
          else {
            memset(__s,0,__n * 4);
            memset(__s_00,0,__n);
          }
          pvVar4 = *(void **)(param_1 + 0x200);
        }
        *(char *)(param_1 + 0x204) = (char)param_3;
        goto LAB_0003374e;
      }
      iVar3 = 0x106;
    }
    ERR_put_error(0x14,0x189,0x41,"ssl/ssl_lib.c",iVar3);
    uVar1 = 0xffffffff;
  }
  else {
    pvVar4 = *(void **)(param_1 + 0x200);
LAB_0003374e:
    uVar1 = 1;
    if (param_2 == 0) {
      param_4 = 0;
    }
    *(int *)(*(int *)(param_1 + 0x1fc) + param_3 * 4) = param_2;
    *(undefined1 *)((int)pvVar4 + param_3) = param_4;
  }
  return uVar1;
}
