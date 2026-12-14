// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、DataMemoryBarrier、CRYPTO_THREAD_lock_new、CRYPTO_free，使用字符串 "ssl/ssl_cert.c"，并访问全局量 LAB_0002e252，根据条件分支处理。
// 名称：FUN_0002e070
// 地址：0x2e070
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_0002e070(int *param_1)

{
  int *ptr;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  void *__src;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  ptr = (int *)CRYPTO_zalloc(0x118,"ssl/ssl_cert.c",0x4c);
  if (ptr == (int *)0x0) {
    ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x50);
    return (int *)0x0;
  }
  DataMemoryBarrier(0x1b);
  ptr[0x44] = 1;
  DataMemoryBarrier(0x1b);
  *ptr = (*param_1 - (int)(param_1 + 5)) + 0x14 + (int)ptr;
  iVar1 = CRYPTO_THREAD_lock_new();
  ptr[0x45] = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x58);
    CRYPTO_free(ptr);
    return (int *)0x0;
  }
  if (param_1[1] != 0) {
    ptr[1] = param_1[1];
    EVP_PKEY_up_ref();
  }
  iVar1 = param_1[3];
  ptr[2] = param_1[2];
  ptr[3] = iVar1;
  piVar6 = param_1;
  piVar7 = ptr;
  do {
    iVar1 = piVar6[5];
    if (iVar1 != 0) {
      piVar7[5] = iVar1;
      X509_up_ref(iVar1);
    }
    if (piVar6[6] != 0) {
      piVar7[6] = piVar6[6];
      EVP_PKEY_up_ref(piVar6[6]);
    }
    if (piVar6[7] != 0) {
      iVar1 = X509_chain_up_ref();
      piVar7[7] = iVar1;
      if (iVar1 == 0) {
        ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x75);
        goto LAB_0002e252;
      }
    }
    if (piVar6[8] != 0) {
      pvVar2 = CRYPTO_malloc(piVar6[9],"ssl/ssl_cert.c",0x7c);
      piVar7[8] = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        ERR_put_error(0x14,0xdd,0x41,"ssl/ssl_cert.c",0x7e);
        FUN_0002dfc8(ptr);
        return (int *)0x0;
      }
      __src = (void *)piVar6[8];
      piVar7[9] = piVar6[9];
      memcpy(pvVar2,__src,piVar6[9]);
    }
    piVar6 = piVar6 + 5;
    piVar7 = piVar7 + 5;
  } while (piVar6 != param_1 + 0x2d);
  if (param_1[0x34] == 0) {
    ptr[0x34] = 0;
    if (param_1[0x36] != 0) goto LAB_0002e16a;
LAB_0002e23a:
    ptr[0x36] = 0;
  }
  else {
    pvVar2 = CRYPTO_malloc(param_1[0x35] << 1,"ssl/ssl_cert.c",0x89);
    ptr[0x34] = (int)pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0002e252;
    memcpy(pvVar2,(void *)param_1[0x34],param_1[0x35] << 1);
    ptr[0x35] = param_1[0x35];
    if (param_1[0x36] == 0) goto LAB_0002e23a;
LAB_0002e16a:
    pvVar2 = CRYPTO_malloc(param_1[0x37] << 1,"ssl/ssl_cert.c",0x94);
    ptr[0x36] = (int)pvVar2;
    if (pvVar2 == (void *)0x0) goto LAB_0002e252;
    memcpy(pvVar2,(void *)param_1[0x36],param_1[0x37] << 1);
    ptr[0x37] = param_1[0x37];
  }
  iVar1 = param_1[0x32];
  ptr[0x38] = 0;
  if (iVar1 != 0) {
    iVar1 = CRYPTO_memdup(iVar1,param_1[0x33],"ssl/ssl_cert.c",0xa1);
    ptr[0x32] = iVar1;
    if (iVar1 == 0) goto LAB_0002e252;
    ptr[0x33] = param_1[0x33];
  }
  iVar4 = param_1[0x3a];
  iVar5 = param_1[0x3b];
  iVar1 = param_1[0x3d];
  ptr[4] = param_1[4];
  ptr[0x3a] = iVar4;
  ptr[0x3b] = iVar5;
  if (iVar1 != 0) {
    X509_STORE_up_ref();
    ptr[0x3d] = param_1[0x3d];
  }
  if (param_1[0x3c] != 0) {
    X509_STORE_up_ref();
    ptr[0x3c] = param_1[0x3c];
  }
  iVar1 = param_1[0x41];
  iVar4 = param_1[0x42];
  ptr[0x40] = param_1[0x40];
  ptr[0x41] = iVar1;
  ptr[0x42] = iVar4;
  iVar1 = FUN_0003f454(ptr + 0x3e,param_1 + 0x3e);
  if (iVar1 == 0) {
LAB_0002e252:
    FUN_0002dfc8(ptr);
    return (int *)0x0;
  }
  if ((char *)param_1[0x43] != (char *)0x0) {
    pcVar3 = CRYPTO_strdup((char *)param_1[0x43],"ssl/ssl_cert.c",0xbe);
    ptr[0x43] = (int)pcVar3;
    if (pcVar3 == (char *)0x0) goto LAB_0002e252;
  }
  return ptr;
}
