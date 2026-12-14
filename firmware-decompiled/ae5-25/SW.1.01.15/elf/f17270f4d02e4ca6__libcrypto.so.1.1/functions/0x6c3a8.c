// 功能：实现 EVP_PKEY_asn1_set_ctrl：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_ctrl
// 地址：0x6c3a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD *ameth,pkey_ctrl *pkey_ctrl)

{
  *(pkey_ctrl **)(ameth + 0x5c) = pkey_ctrl;
  return;
}
