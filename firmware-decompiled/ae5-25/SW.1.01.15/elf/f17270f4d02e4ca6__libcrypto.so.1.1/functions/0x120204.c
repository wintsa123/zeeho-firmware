// 功能：实现 CRYPTO_memdup：处理相关业务逻辑；调用 CRYPTO_malloc、memcpy、ERR_put_error，使用字符串 "crypto/o_str.c"，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_memdup
// 地址：0x120204
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_memdup(void *param_1,uint param_2,char *param_3,int param_4)

{
  void *pvVar1;

  if (param_1 != (void *)0x0 && param_2 < 0x7fffffff) {
    pvVar1 = CRYPTO_malloc(param_2,param_3,param_4);
    if (pvVar1 != (void *)0x0) {
      pvVar1 = memcpy(pvVar1,param_1,param_2);
      return pvVar1;
    }
    ERR_put_error(0xf,0x73,0x41,"crypto/o_str.c",0x42);
  }
  return (void *)0x0;
}
