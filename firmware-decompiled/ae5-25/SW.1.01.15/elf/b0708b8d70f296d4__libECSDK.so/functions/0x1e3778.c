// 功能：实现 X509_get_subject_name：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_get_subject_name
// 地址：0x1e3778
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME * X509_get_subject_name(X509 *a)

{
  return a->cert_info->subject;
}
