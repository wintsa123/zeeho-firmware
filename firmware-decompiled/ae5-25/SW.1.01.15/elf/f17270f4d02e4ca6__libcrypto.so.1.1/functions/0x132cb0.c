// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、CRYPTO_THREAD_lock_new，使用字符串 "crypto/rand/drbg_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00132cb0
// 地址：0x132cb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00132cb0(int *param_1)

{
  int iVar1;

  if (param_1[0x15] != 0) {
    ERR_put_error(0x24,0x77,0x81,"crypto/rand/drbg_lib.c",0x321);
    return 0;
  }
  if (*param_1 == 0) {
    if (((int *)param_1[1] != (int *)0x0) && (*(int *)param_1[1] == 0)) {
      ERR_put_error(0x24,0x77,0x82,"crypto/rand/drbg_lib.c",0x328);
      return 0;
    }
    iVar1 = CRYPTO_THREAD_lock_new();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(0x24,0x77,0x7e,"crypto/rand/drbg_lib.c",0x32f);
      return 0;
    }
  }
  return 1;
}
