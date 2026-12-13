// 功能：功能未能确认；可见对 BN_free 的调用。
// 名称：ec_GFp_simple_group_finish
// 地址：0x2325f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_group_finish(int param_1)

{
  BN_free((BIGNUM *)(param_1 + 0x48));
  BN_free((BIGNUM *)(param_1 + 0x74));
  BN_free((BIGNUM *)(param_1 + 0x88));
  return;
}
