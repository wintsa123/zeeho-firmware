// 功能：实现 ec_GFp_simple_point_clear_finish：清理、释放相关资源或注销对象；调用 BN_clear_free，读写参数对象字段。
// 名称：ec_GFp_simple_point_clear_finish
// 地址：0x232658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_point_clear_finish(int param_1)

{
  BN_clear_free((BIGNUM *)(param_1 + 4));
  BN_clear_free((BIGNUM *)(param_1 + 0x18));
  BN_clear_free((BIGNUM *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
