// 功能：实现 OSSL_STORE_unregister_loader：清理、释放相关资源或注销对象；调用 FUN_0014ff1c、CRYPTO_THREAD_run_once、ERR_put_error、CRYPTO_THREAD_write_lock、OPENSSL_LH_delete，使用字符串 "crypto/store/store_register.c"，并访问全局量 DAT_001de340，根据条件分支处理。
// 名称：OSSL_STORE_unregister_loader
// 地址：0x150c48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_unregister_loader(undefined4 param_1)

{
  int iVar1;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined8 local_20;
  undefined4 local_14;

  iVar1 = FUN_0014ff1c();
  if (iVar1 == 0) {
    return 0;
  }
  local_20 = 0;
  local_30 = 0;
  local_14 = 0;
  local_38[0] = param_1;
  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de340,&LAB_001508c0_1);
  if ((iVar1 == 0) || (DAT_001de33c == 0)) {
    ERR_put_error(0x2c,0x74,0x41,"crypto/store/store_register.c",0xfc);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001de338);
  iVar1 = OPENSSL_LH_delete(DAT_001de344,local_38);
  if (iVar1 == 0) {
    ERR_put_error(0x2c,0x74,0x69,"crypto/store/store_register.c",0x105);
    ERR_add_error_data(2,"scheme=",param_1);
  }
  CRYPTO_THREAD_unlock(DAT_001de338);
  return iVar1;
}
