// 功能：功能未能确认。
// 名称：EC_GROUP_get_asn1_flag
// 地址：0x1fde98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_asn1_flag(EC_GROUP *group)

{
  return *(uint *)(group + 0x34) & 0x7fffffff;
}
