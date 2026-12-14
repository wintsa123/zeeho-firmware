// 功能：实现 CRYPTO_secure_allocated：处理相关业务逻辑；调用 CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock，操作全局量 DAT_001de178、DAT_001de17c，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_secure_allocated
// 地址：0x117788
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_secure_allocated(uint param_1)

{
  undefined4 uVar1;

  if (DAT_001de178 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001de17c);
  if (param_1 < (uint)DAT_001de158) {
    uVar1 = 0;
  }
  else if (param_1 < (uint)DAT_001de158 + DAT_001de158._4_4_) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  CRYPTO_THREAD_unlock(DAT_001de17c);
  return uVar1;
}
