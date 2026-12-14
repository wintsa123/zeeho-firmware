// 功能：实现 ec_GF2m_simple_group_clear_finish：清理、释放相关资源或注销对象；调用 BN_clear_free，读写参数对象字段。
// 名称：ec_GF2m_simple_group_clear_finish
// 地址：0x200dac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GF2m_simple_group_clear_finish(int param_1)

{
  BN_clear_free((BIGNUM *)(param_1 + 0x48));
  BN_clear_free((BIGNUM *)(param_1 + 0x74));
  BN_clear_free((BIGNUM *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}
