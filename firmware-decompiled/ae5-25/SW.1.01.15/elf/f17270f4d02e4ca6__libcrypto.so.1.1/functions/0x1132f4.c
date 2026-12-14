// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_init_local、CRYPTO_THREAD_lock_new、FUN_00171978、CRYPTO_THREAD_lock_free、CRYPTO_THREAD_cleanup_local，操作全局量 LAB_001134a8_1、DAT_001de090，根据条件分支处理。
// 名称：FUN_001132f4
// 地址：0x1132f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001132f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c [2];

  iVar1 = CRYPTO_THREAD_init_local(local_1c,&LAB_001134a8_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = CRYPTO_THREAD_lock_new();
    puVar4 = &DAT_001de090;
    DAT_001de0d8 = iVar1;
    if ((iVar1 == 0) || (iVar2 = FUN_00171978(OPENSSL_cleanup + 1), iVar2 != 0)) {
      CRYPTO_THREAD_lock_free(iVar1);
      DAT_001de0d8 = 0;
      CRYPTO_THREAD_cleanup_local(local_1c);
      uVar3 = 0;
    }
    else {
      entry();
      uVar3 = 1;
      puVar4[0x13] = 1;
      DAT_001dc0b0 = local_1c[0];
    }
  }
  DAT_001de0e0 = uVar3;
  return;
}
