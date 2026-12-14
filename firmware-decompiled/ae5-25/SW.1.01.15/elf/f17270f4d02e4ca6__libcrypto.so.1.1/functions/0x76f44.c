// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_init_local、CRYPTO_THREAD_cleanup_local，操作全局量 DAT_001dc930、DAT_001dc934，根据条件分支处理，返回处理结果。
// 名称：FUN_00076f44
// 地址：0x76f44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00076f44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_init_local(&DAT_001dc930,0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = CRYPTO_THREAD_init_local(&DAT_001dc934,0);
    if (iVar1 != 0) {
      return 1;
    }
    CRYPTO_THREAD_cleanup_local(&DAT_001dc930);
  }
  return 0;
}
