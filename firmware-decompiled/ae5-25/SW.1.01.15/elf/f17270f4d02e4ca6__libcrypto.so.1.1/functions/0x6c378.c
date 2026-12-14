// 功能：实现 EVP_PKEY_asn1_set_param：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_param
// 地址：0x6c378
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_param
               (EVP_PKEY_ASN1_METHOD *ameth,param_decode *param_decode,param_encode *param_encode,
               param_missing *param_missing,param_copy *param_copy,param_cmp *param_cmp,
               param_print *param_print)

{
  *(ulonglong *)(ameth + 0x3c) = CONCAT44(param_encode,param_decode);
  *(ulonglong *)(ameth + 0x44) = CONCAT44(param_copy,param_missing);
  *(param_cmp **)(ameth + 0x4c) = param_cmp;
  *(param_print **)(ameth + 0x50) = param_print;
  return;
}
