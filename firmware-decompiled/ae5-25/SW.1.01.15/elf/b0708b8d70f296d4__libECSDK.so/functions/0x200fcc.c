// 功能：功能未能确认；可见对 BN_set_word 的调用。
// 名称：ec_GF2m_simple_point_set_to_infinity
// 地址：0x200fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_point_set_to_infinity(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x40) = 0;
  BN_set_word((BIGNUM *)(param_2 + 0x2c),0);
  return 1;
}
