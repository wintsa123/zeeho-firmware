// 功能：实现 EC_KEY_set_asn1_flag：设置、写入或发送数据；调用 EC_GROUP_set_asn1_flag，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_set_asn1_flag
// 地址：0xc8f44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_set_asn1_flag(EC_KEY *eckey,int asn1_flag)

{
  if (*(EC_GROUP **)(eckey + 0xc) == (EC_GROUP *)0x0) {
    return;
  }
  EC_GROUP_set_asn1_flag(*(EC_GROUP **)(eckey + 0xc),asn1_flag);
  return;
}
