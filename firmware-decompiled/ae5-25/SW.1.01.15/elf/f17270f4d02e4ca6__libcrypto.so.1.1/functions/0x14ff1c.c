// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_run_once、ERR_put_error，使用字符串 "crypto/store/store_init.c"，并访问全局量 DAT_001de334，根据条件分支处理。
// 名称：FUN_0014ff1c
// 地址：0x14ff1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014ff1c(void)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de334,&LAB_0014fef4_1);
  if ((iVar1 == 0) || (DAT_001de330 == 0)) {
    ERR_put_error(0x2c,0x70,0x41,"crypto/store/store_init.c",0x18);
    return 0;
  }
  return 1;
}
