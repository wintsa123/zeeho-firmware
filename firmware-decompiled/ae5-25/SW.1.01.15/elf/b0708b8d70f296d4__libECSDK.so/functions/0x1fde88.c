// 功能：功能未能确认。
// 名称：EC_GROUP_set_asn1_flag
// 地址：0x1fde88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_set_asn1_flag(EC_GROUP *group,int flag)

{
  *(uint *)(group + 0x34) = *(uint *)(group + 0x34) & 0x80000000 | flag & 0x7fffffffU;
  return;
}
