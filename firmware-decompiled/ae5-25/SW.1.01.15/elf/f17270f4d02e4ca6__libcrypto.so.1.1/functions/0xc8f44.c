// 功能：功能未能确认；可见对 EC_GROUP_set_asn1_flag 的调用。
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
