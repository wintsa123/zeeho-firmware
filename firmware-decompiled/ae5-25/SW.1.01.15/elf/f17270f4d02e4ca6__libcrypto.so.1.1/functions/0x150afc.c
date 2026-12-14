// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0014ff1c、CRYPTO_THREAD_run_once、ERR_put_error、CRYPTO_THREAD_write_lock、OPENSSL_LH_retrieve，使用字符串 "crypto/store/store_register.c"，并访问全局量 DAT_001de340，根据条件分支处理。
// 名称：FUN_00150afc
// 地址：0x150afc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00150afc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined8 local_20;
  undefined4 local_14;

  local_20 = 0;
  local_30 = 0;
  local_14 = 0;
  local_38[0] = param_1;
  iVar1 = FUN_0014ff1c();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = CRYPTO_THREAD_run_once(&DAT_001de340,&LAB_001508c0_1);
    if ((iVar2 == 0) || (DAT_001de33c == 0)) {
      ERR_put_error(0x2c,100,0x41,"crypto/store/store_register.c",0xdd);
      return 0;
    }
    CRYPTO_THREAD_write_lock(DAT_001de338);
    iVar2 = OPENSSL_LH_retrieve(DAT_001de344,local_38);
    if (iVar2 == 0) {
      ERR_put_error(0x2c,100,0x69,"crypto/store/store_register.c",0xe6);
      ERR_add_error_data(2,"scheme=",param_1);
    }
    CRYPTO_THREAD_unlock(DAT_001de338);
  }
  return iVar2;
}
