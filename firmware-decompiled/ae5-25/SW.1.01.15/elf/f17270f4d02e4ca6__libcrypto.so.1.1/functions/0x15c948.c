// 功能：实现 X509_get_signature_info：查询、读取或获取所需数据；调用 X509_check_purpose、X509_SIG_INFO_get。
// 名称：X509_get_signature_info
// 地址：0x15c948
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_get_signature_info(X509 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  X509_check_purpose(param_1,-1,-1);
  X509_SIG_INFO_get(param_1->sha1_hash + 8,param_2,param_3,param_4);
  return;
}
