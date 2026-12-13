// 功能：功能未能确认；可见对 BN_init 的调用。
// 名称：ec_GF2m_simple_point_init
// 地址：0x200d4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_point_init(int param_1)

{
  BN_init((BIGNUM *)(param_1 + 4));
  BN_init((BIGNUM *)(param_1 + 0x18));
  BN_init((BIGNUM *)(param_1 + 0x2c));
  return 1;
}
