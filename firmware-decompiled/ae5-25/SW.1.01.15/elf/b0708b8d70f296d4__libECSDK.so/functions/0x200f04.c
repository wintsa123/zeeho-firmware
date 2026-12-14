// 功能：实现 ec_GF2m_simple_group_get_degree：查询、读取或获取所需数据；调用 BN_num_bits，读写参数对象字段，返回处理结果。
// 名称：ec_GF2m_simple_group_get_degree
// 地址：0x200f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GF2m_simple_group_get_degree(int param_1)

{
  int iVar1;

  iVar1 = BN_num_bits((BIGNUM *)(param_1 + 0x48));
  return iVar1 + -1;
}
