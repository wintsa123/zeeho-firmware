// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、EVP_MD_type、ERR_GOST_error、CRYPTO_malloc、memcpy，使用字符串 "gost_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e7e4
// 地址：0x1e7e4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

size_t FUN_0001e7e4(EVP_PKEY_CTX *param_1,int param_2,size_t param_3,EVP_MD *param_4)

{
  size_t *psVar1;
  void *__dest;
  int iVar2;
  EVP_MD *pEVar3;

  pEVar3 = param_4;
  psVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (param_2 != 7) {
    if (param_2 < 8) {
      if (param_2 == 2) {
        if (param_3 < 2) {
          return 1;
        }
        if (param_3 == 2) {
          return psVar1[3];
        }
        if (param_3 == 3) {
          psVar1[3] = 1;
          return 1;
        }
      }
      else if (param_2 < 3) {
        if (param_2 == 1) {
          iVar2 = EVP_MD_type(param_4);
          if (iVar2 == 0x329) {
            psVar1[1] = (size_t)param_4;
            return 1;
          }
          ERR_GOST_error(0x7d,0x6c,"gost_pmeth.c",0x52,pEVar3);
          return 0;
        }
      }
      else if (param_2 < 6) {
        return 1;
      }
      return 0xfffffffe;
    }
    if (param_2 < 0xc) {
      if (param_2 < 9) {
        __dest = CRYPTO_malloc(param_3,"gost_pmeth.c",0x6d);
        psVar1[2] = (size_t)__dest;
        if (__dest == (void *)0x0) {
          return 0;
        }
        memcpy(__dest,param_4,param_3);
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        param_4->type = psVar1[1];
        return 1;
      }
      if (param_2 != 0x1001) {
        return 0xfffffffe;
      }
      *psVar1 = param_3;
    }
  }
  return 1;
}
