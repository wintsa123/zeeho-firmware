// 功能：实现 EVP_PKEY_asn1_set_ctrl：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_ctrl
// 地址：0x1e0644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD *ameth,pkey_ctrl *pkey_ctrl)

{
  *(pkey_ctrl **)(ameth + 0x58) = pkey_ctrl;
  return;
}
