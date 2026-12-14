// 功能：实现 ec_GFp_simple_group_clear_finish：清理、释放相关资源或注销对象；调用 BN_clear_free，读写参数对象字段。
// 名称：ec_GFp_simple_group_clear_finish
// 地址：0x232638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_group_clear_finish(int param_1)

{
  BN_clear_free((BIGNUM *)(param_1 + 0x48));
  BN_clear_free((BIGNUM *)(param_1 + 0x74));
  BN_clear_free((BIGNUM *)(param_1 + 0x88));
  return;
}
