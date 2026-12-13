// 功能：功能未能确认。
// 名称：EC_GROUP_set_asn1_flag
// 地址：0xc962c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_set_asn1_flag(EC_GROUP *group,int flag)

{
  *(int *)(group + 0x14) = flag;
  return;
}
