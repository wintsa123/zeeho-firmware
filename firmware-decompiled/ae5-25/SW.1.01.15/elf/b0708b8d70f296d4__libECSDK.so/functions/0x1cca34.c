// 功能：实现 DH_free：清理、释放相关资源或注销对象；调用 CRYPTO_add_lock、ENGINE_finish、CRYPTO_free_ex_data、BN_clear_free、CRYPTO_free，使用字符串 "dh_lib.c"，根据条件分支处理。
// 名称：DH_free
// 地址：0x1cca34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DH_free(DH *dh)

{
  int iVar1;
  _func_1847 *p_Var2;

  if (dh == (DH *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock(&dh->references,-1,0x1a,"dh_lib.c",0xbb);
  if (0 < iVar1) {
    return;
  }
  p_Var2 = dh->meth->finish;
  if (p_Var2 != (_func_1847 *)0x0) {
    (*p_Var2)(dh);
  }
  if (dh->engine != (ENGINE *)0x0) {
    ENGINE_finish(dh->engine);
  }
  CRYPTO_free_ex_data(8,dh,&dh->ex_data);
  if (dh->p != (BIGNUM *)0x0) {
    BN_clear_free(dh->p);
  }
  if (dh->g != (BIGNUM *)0x0) {
    BN_clear_free(dh->g);
  }
  if (dh->q != (BIGNUM *)0x0) {
    BN_clear_free(dh->q);
  }
  if (dh->j != (BIGNUM *)0x0) {
    BN_clear_free(dh->j);
  }
  if (dh->seed != (uchar *)0x0) {
    CRYPTO_free(dh->seed);
  }
  if (dh->counter != (BIGNUM *)0x0) {
    BN_clear_free(dh->counter);
  }
  if (dh->pub_key != (BIGNUM *)0x0) {
    BN_clear_free(dh->pub_key);
  }
  if (dh->priv_key != (BIGNUM *)0x0) {
    BN_clear_free(dh->priv_key);
  }
  CRYPTO_free(dh);
  return;
}
