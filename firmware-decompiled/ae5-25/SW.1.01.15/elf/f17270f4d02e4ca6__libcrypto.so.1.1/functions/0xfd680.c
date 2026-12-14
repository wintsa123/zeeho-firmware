// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_unlock、CRYPTO_THREAD_write_lock、FUN_000fd8f4、ERR_put_error，使用字符串 "crypto/engine/eng_init.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：FUN_000fd680
// 地址：0xfd680
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000fd680(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x54) + -1;
  *(int *)(param_1 + 0x54) = iVar2;
  if ((iVar2 == 0) && (*(code **)(param_1 + 0x34) != (code *)0x0)) {
    if (param_2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x34))();
    }
    else {
      CRYPTO_THREAD_unlock(DAT_001df5b4);
      iVar2 = (**(code **)(param_1 + 0x34))(param_1);
      CRYPTO_THREAD_write_lock(DAT_001df5b4);
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_000fd8f4(param_1,0);
  }
  else {
    iVar1 = FUN_000fd8f4(param_1,0);
    iVar2 = 1;
  }
  if (iVar1 == 0) {
    ERR_put_error(0x26,0xbf,0x6a,"crypto/engine/eng_init.c",0x46);
    return 0;
  }
  return iVar2;
}
