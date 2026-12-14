// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、ERR_put_error、CRYPTO_malloc、sk_new_null、CRYPTO_free，使用字符串 "ui_lib.c"，并访问全局量 LAB_00217230，根据条件分支处理。
// 名称：FUN_002171f8
// 地址：0x2171f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_002171f8(int param_1,int param_2,int param_3,byte *param_4,char *param_5,int param_6,
                int param_7,int param_8)

{
  char *pcVar1;
  int *ptr;
  _STACK *st;
  int iVar2;
  uint __c;
  byte *pbVar3;

  if (param_4 == (byte *)0x0) {
    iVar2 = 0xc4;
  }
  else {
    if (param_5 != (char *)0x0) {
      __c = (uint)*param_4;
      if (__c != 0) {
        pbVar3 = param_4;
        do {
          while (pcVar1 = strchr(param_5,__c), pcVar1 == (char *)0x0) {
            pbVar3 = pbVar3 + 1;
            __c = (uint)*pbVar3;
            if (__c == 0) goto LAB_00217230;
          }
          ERR_put_error(0x28,0x6c,0x68,"ui_lib.c",0xcb);
          pbVar3 = pbVar3 + 1;
          __c = (uint)*pbVar3;
        } while (__c != 0);
      }
LAB_00217230:
      if (param_2 == 0) {
        ERR_put_error(0x28,0x6d,0x43,"ui_lib.c",0x8f);
        return -1;
      }
      if (param_8 == 0) {
        ERR_put_error(0x28,0x6d,0x69,"ui_lib.c",0x92);
        return -1;
      }
      ptr = CRYPTO_malloc(0x20,"ui_lib.c",0x93);
      if (ptr == (int *)0x0) {
        return -1;
      }
      st = *(_STACK **)(param_1 + 4);
      ptr[1] = param_2;
      ptr[7] = param_6;
      *ptr = 3;
      ptr[2] = param_7;
      ptr[3] = param_8;
      if (st == (_STACK *)0x0) {
        st = sk_new_null();
        *(_STACK **)(param_1 + 4) = st;
        if (st == (_STACK *)0x0) {
          if ((ptr[7] << 0x1f < 0) && (CRYPTO_free((void *)ptr[1]), *ptr == 3)) {
            CRYPTO_free((void *)ptr[4]);
            CRYPTO_free((void *)ptr[5]);
            CRYPTO_free((void *)ptr[6]);
          }
          CRYPTO_free(ptr);
          return -1;
        }
      }
      ptr[4] = param_3;
      ptr[5] = (int)param_4;
      ptr[6] = (int)param_5;
      iVar2 = sk_push(st,ptr);
      if (iVar2 < 1) {
        return iVar2 + -1;
      }
      return iVar2;
    }
    iVar2 = 0xc6;
  }
  ERR_put_error(0x28,0x6c,0x43,"ui_lib.c",iVar2);
  return -1;
}
