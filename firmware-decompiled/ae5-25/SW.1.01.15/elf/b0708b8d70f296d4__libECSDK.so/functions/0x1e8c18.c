// 功能：实现 X509_VERIFY_PARAM_new：检查条件或比较数据并返回判断结果；调用 CRYPTO_malloc、memset、CRYPTO_free、sk_pop_free，使用字符串 "x509_vpm.c"，并访问全局量 DAT_001e8b6d，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_new
// 地址：0x1e8c18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VERIFY_PARAM * X509_VERIFY_PARAM_new(void)

{
  X509_VERIFY_PARAM *__s;
  char *pcVar1;
  _STACK *st;
  void *ptr;

  __s = CRYPTO_malloc(0x24,"x509_vpm.c",0xb0);
  if (__s != (X509_VERIFY_PARAM *)0x0) {
    memset(__s,0,0x24);
    pcVar1 = CRYPTO_malloc(0x1c,"x509_vpm.c",0xb5);
    if (pcVar1 == (char *)0x0) {
      CRYPTO_free(__s);
      __s = (X509_VERIFY_PARAM *)0x0;
    }
    else {
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      pcVar1[0x18] = '\0';
      pcVar1[0x19] = '\0';
      pcVar1[0x1a] = '\0';
      pcVar1[0x1b] = '\0';
      st = &__s->policies->stack;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[8] = '\0';
      pcVar1[9] = '\0';
      pcVar1[10] = '\0';
      pcVar1[0xb] = '\0';
      pcVar1[0xc] = '\0';
      pcVar1[0xd] = '\0';
      pcVar1[0xe] = '\0';
      pcVar1[0xf] = '\0';
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      __s->name = (char *)0x0;
      __s->purpose = 0;
      __s->trust = 0;
      __s->inh_flags = 0;
      __s->flags = 0;
      __s[1].name = pcVar1;
      __s->depth = -1;
      if (st != (_STACK *)0x0) {
        sk_pop_free(st,ASN1_OBJECT_free);
        pcVar1 = __s[1].name;
        __s->policies = (stack_st_ASN1_OBJECT *)0x0;
        if (*(_STACK **)pcVar1 == (_STACK *)0x0) {
          ptr = *(void **)(pcVar1 + 8);
        }
        else {
          sk_pop_free(*(_STACK **)pcVar1,(func *)&DAT_001e8b6d);
          ptr = *(void **)(pcVar1 + 8);
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = '\0';
          pcVar1[3] = '\0';
        }
        if (ptr != (void *)0x0) {
          CRYPTO_free(ptr);
        }
      }
      pcVar1[8] = '\0';
      pcVar1[9] = '\0';
      pcVar1[10] = '\0';
      pcVar1[0xb] = '\0';
      if (*(void **)(pcVar1 + 0xc) != (void *)0x0) {
        CRYPTO_free(*(void **)(pcVar1 + 0xc));
        pcVar1[0xc] = '\0';
        pcVar1[0xd] = '\0';
        pcVar1[0xe] = '\0';
        pcVar1[0xf] = '\0';
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
      }
      if (*(void **)(pcVar1 + 0x14) != (void *)0x0) {
        CRYPTO_free(*(void **)(pcVar1 + 0x14));
        pcVar1[0x14] = '\0';
        pcVar1[0x15] = '\0';
        pcVar1[0x16] = '\0';
        pcVar1[0x17] = '\0';
        pcVar1[0x18] = '\0';
        pcVar1[0x19] = '\0';
        pcVar1[0x1a] = '\0';
        pcVar1[0x1b] = '\0';
      }
    }
  }
  return __s;
}
