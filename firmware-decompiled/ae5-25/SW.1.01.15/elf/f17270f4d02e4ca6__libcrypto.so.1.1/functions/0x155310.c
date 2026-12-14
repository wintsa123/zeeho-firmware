// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、ERR_put_error、CRYPTO_malloc、OPENSSL_sk_new_null、CRYPTO_free，使用字符串 "crypto/ui/ui_lib.c"，并访问全局量 LAB_00155360，根据条件分支处理。
// 名称：FUN_00155310
// 地址：0x155310
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00155310(int param_1,int param_2,int param_3,byte *param_4,char *param_5,int param_6,
                int param_7,int param_8)

{
  char *pcVar1;
  int *ptr;
  int iVar2;
  uint __c;
  byte *pbVar3;

  if (param_4 == (byte *)0x0) {
    iVar2 = 0xa0;
  }
  else {
    if (param_5 != (char *)0x0) {
      __c = (uint)*param_4;
      if (__c != 0) {
        pbVar3 = param_4;
        do {
          while (pcVar1 = strchr(param_5,__c), pcVar1 != (char *)0x0) {
            ERR_put_error(0x28,0x6c,0x68,"crypto/ui/ui_lib.c",0xa6);
            pbVar3 = pbVar3 + 1;
            __c = (uint)*pbVar3;
            if (__c == 0) goto LAB_00155360;
          }
          pbVar3 = pbVar3 + 1;
          __c = (uint)*pbVar3;
        } while (__c != 0);
      }
LAB_00155360:
      if (param_2 == 0) {
        ERR_put_error(0x28,0x6d,0x43,"crypto/ui/ui_lib.c",0x69);
        return -1;
      }
      if (param_8 == 0) {
        ERR_put_error(0x28,0x6d,0x69,"crypto/ui/ui_lib.c",0x6c);
        return -1;
      }
      ptr = CRYPTO_malloc(0x24,"crypto/ui/ui_lib.c",0x6d);
      if (ptr == (int *)0x0) {
        return -1;
      }
      iVar2 = *(int *)(param_1 + 4);
      ptr[1] = param_2;
      ptr[8] = param_6;
      *ptr = 3;
      ptr[2] = param_7;
      ptr[3] = param_8;
      if (iVar2 == 0) {
        iVar2 = OPENSSL_sk_new_null();
        *(int *)(param_1 + 4) = iVar2;
        if (iVar2 == 0) {
          if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
            CRYPTO_free((void *)ptr[5]);
            CRYPTO_free((void *)ptr[6]);
            CRYPTO_free((void *)ptr[7]);
          }
          CRYPTO_free(ptr);
          return -1;
        }
      }
      ptr[7] = (int)param_5;
      ptr[5] = param_3;
      ptr[6] = (int)param_4;
      iVar2 = OPENSSL_sk_push(iVar2,ptr);
      if (0 < iVar2) {
        return iVar2;
      }
      if ((ptr[8] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
        CRYPTO_free((void *)ptr[5]);
        CRYPTO_free((void *)ptr[6]);
        CRYPTO_free((void *)ptr[7]);
      }
      CRYPTO_free(ptr);
      return iVar2 + -1;
    }
    iVar2 = 0xa2;
  }
  ERR_put_error(0x28,0x6c,0x43,"crypto/ui/ui_lib.c",iVar2);
  return -1;
}
