// 功能：实现 EC_GROUP_set_asn1_flag：设置、写入或发送数据；读写参数对象字段，使用常量 0x80000000。
// 名称：EC_GROUP_set_asn1_flag
// 地址：0x1fde88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_set_asn1_flag(EC_GROUP *group,int flag)

{
  *(uint *)(group + 0x34) = *(uint *)(group + 0x34) & 0x80000000 | flag & 0x7fffffffU;
  return;
}
