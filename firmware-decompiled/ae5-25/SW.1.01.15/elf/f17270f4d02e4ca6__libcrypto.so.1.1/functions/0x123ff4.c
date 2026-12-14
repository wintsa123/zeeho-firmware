// 功能：实现 OCSP_onereq_get0_id：查询、读取或获取所需数据；返回处理结果。
// 名称：OCSP_onereq_get0_id
// 地址：0x123ff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_CERTID * OCSP_onereq_get0_id(OCSP_ONEREQ *one)

{
  return one->reqCert;
}
