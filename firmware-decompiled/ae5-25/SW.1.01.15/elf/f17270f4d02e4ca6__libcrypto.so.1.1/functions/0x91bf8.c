// 功能：实现 BN_MONT_CTX_set_locked：设置、写入或发送数据；调用 CRYPTO_THREAD_read_lock、CRYPTO_THREAD_unlock、BN_MONT_CTX_new、BN_MONT_CTX_set、CRYPTO_THREAD_write_lock，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_set_locked
// 地址：0x91bf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_set_locked(BN_MONT_CTX **pmont,int lock,BIGNUM *mod,BN_CTX *ctx)

{
  BN_MONT_CTX *mont;
  int iVar1;
  BN_MONT_CTX *pBVar2;

  CRYPTO_THREAD_read_lock(lock);
  pBVar2 = *pmont;
  CRYPTO_THREAD_unlock(lock);
  if ((pBVar2 == (BN_MONT_CTX *)0x0) && (mont = BN_MONT_CTX_new(), mont != (BN_MONT_CTX *)0x0)) {
    iVar1 = BN_MONT_CTX_set(mont,mod,ctx);
    if (iVar1 != 0) {
      CRYPTO_THREAD_write_lock(lock);
      if (*pmont == (BN_MONT_CTX *)0x0) {
        *pmont = mont;
      }
      else {
        BN_MONT_CTX_free(mont);
        mont = *pmont;
      }
      CRYPTO_THREAD_unlock(lock);
      return mont;
    }
    BN_MONT_CTX_free(mont);
  }
  return pBVar2;
}
