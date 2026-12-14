// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getcontext、CRYPTO_malloc、makecontext，使用字符串 "crypto/async/arch/async_posix.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076dc8
// 地址：0x76dc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00076dc8(int param_1)

{
  int iVar1;
  void *pvVar2;

  *(undefined4 *)(param_1 + 0x470) = 0;
  iVar1 = getcontext();
  if (iVar1 == 0) {
    pvVar2 = CRYPTO_malloc(0x8000,"crypto/async/arch/async_posix.c",0x27);
    *(void **)(param_1 + 8) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0x8000;
      *(undefined4 *)(param_1 + 4) = 0;
      makecontext(param_1,FUN_00076e94 + 1,0);
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}
