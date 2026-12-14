// 功能：实现 PKCS7_RECIP_INFO_get0_alg：查询、读取或获取所需数据；根据条件分支处理。
// 名称：PKCS7_RECIP_INFO_get0_alg
// 地址：0x12e4ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS7_RECIP_INFO_get0_alg(PKCS7_RECIP_INFO *ri,X509_ALGOR **penc)

{
  if (penc != (X509_ALGOR **)0x0) {
    *penc = ri->key_enc_algor;
  }
  return;
}
