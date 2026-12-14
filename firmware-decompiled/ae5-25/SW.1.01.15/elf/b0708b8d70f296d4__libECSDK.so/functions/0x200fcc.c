// 功能：实现 ec_GF2m_simple_point_set_to_infinity：设置、写入或发送数据；调用 BN_set_word，读写参数对象字段，返回处理结果。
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
