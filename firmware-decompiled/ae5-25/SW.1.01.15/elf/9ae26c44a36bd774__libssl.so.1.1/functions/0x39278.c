// 功能：实现 SSL_CTX_use_serverinfo_ex：处理相关业务逻辑；调用 ERR_put_error、FUN_0003847c、CRYPTO_realloc、memcpy，使用字符串 "ssl/ssl_rsa.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_use_serverinfo_ex
// 地址：0x39278
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_use_serverinfo_ex(int param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  void *__dest;

  if (param_1 == 0 || (param_3 == (void *)0x0 || param_4 == 0)) {
    ERR_put_error(0x14,0x21f,0x43,"ssl/ssl_rsa.c",0x363);
  }
  else {
    if (((1 < param_2 - 1U) || ((int)param_4 < 0)) ||
       (iVar1 = FUN_0003847c(param_2,param_3,param_4,0), iVar1 == 0)) {
      ERR_put_error(0x14,0x21f,0x184,"ssl/ssl_rsa.c",0x368);
      return 0;
    }
    if (**(int **)(param_1 + 0xbc) == 0) {
      ERR_put_error(0x14,0x21f,0x44,"ssl/ssl_rsa.c",0x36c);
    }
    else {
      __dest = CRYPTO_realloc(*(void **)(**(int **)(param_1 + 0xbc) + 0xc),param_4,"ssl/ssl_rsa.c",
                              0x36f);
      if (__dest == (void *)0x0) {
        ERR_put_error(0x14,0x21f,0x41,"ssl/ssl_rsa.c",0x372);
      }
      else {
        *(void **)(**(int **)(param_1 + 0xbc) + 0xc) = __dest;
        memcpy(__dest,param_3,param_4);
        *(size_t *)(**(int **)(param_1 + 0xbc) + 0x10) = param_4;
        iVar1 = FUN_0003847c(param_2,param_3,param_4,param_1);
        if (iVar1 != 0) {
          return 1;
        }
        ERR_put_error(0x14,0x21f,0x184,"ssl/ssl_rsa.c",0x37f);
      }
    }
  }
  return 0;
}
