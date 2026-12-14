// 功能：实现 X509_LOOKUP_hash_dir：查询、读取或获取所需数据；操作全局量 PTR_s_Load_certs_from_files_in_a_direc_001dc288，返回处理结果。
// 名称：X509_LOOKUP_hash_dir
// 地址：0x1592b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_LOOKUP_METHOD * X509_LOOKUP_hash_dir(void)

{
  return (X509_LOOKUP_METHOD *)&PTR_s_Load_certs_from_files_in_a_direc_001dc288;
}
