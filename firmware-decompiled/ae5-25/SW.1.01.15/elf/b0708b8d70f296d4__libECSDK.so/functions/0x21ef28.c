// 功能：实现 ec_GFp_mont_group_clear_finish：清理、释放相关资源或注销对象；调用 BN_MONT_CTX_free、BN_clear_free，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_mont_group_clear_finish
// 地址：0x21ef28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_mont_group_clear_finish(int param_1)

{
  if (*(BN_MONT_CTX **)(param_1 + 0xa0) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(BIGNUM **)(param_1 + 0xa4) != (BIGNUM *)0x0) {
    BN_clear_free(*(BIGNUM **)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  BN_clear_free((BIGNUM *)(param_1 + 0x48));
  BN_clear_free((BIGNUM *)(param_1 + 0x74));
  BN_clear_free((BIGNUM *)(param_1 + 0x88));
  return;
}
