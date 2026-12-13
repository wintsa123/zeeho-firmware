// 功能：功能未能确认；可见对 BN_free 的调用。
// 名称：ec_GF2m_simple_point_finish
// 地址：0x200d8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GF2m_simple_point_finish(int param_1)

{
  BN_free((BIGNUM *)(param_1 + 4));
  BN_free((BIGNUM *)(param_1 + 0x18));
  BN_free((BIGNUM *)(param_1 + 0x2c));
  return;
}
