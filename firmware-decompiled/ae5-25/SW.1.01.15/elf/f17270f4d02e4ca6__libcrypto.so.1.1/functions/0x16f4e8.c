// 功能：功能未能确认；可见对 X509_check_purpose 的调用。
// 名称：X509_get0_subject_key_id
// 地址：0x16f4e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long X509_get0_subject_key_id(X509 *param_1)

{
  X509_check_purpose(param_1,-1,-1);
  return param_1[1].ex_pathlen;
}
