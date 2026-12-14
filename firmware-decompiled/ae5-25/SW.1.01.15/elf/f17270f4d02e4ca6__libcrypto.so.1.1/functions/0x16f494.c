// 功能：实现 X509_get_extension_flags：查询、读取或获取所需数据；调用 X509_check_purpose，返回处理结果。
// 名称：X509_get_extension_flags
// 地址：0x16f494
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get_extension_flags(X509 *param_1)

{
  X509_check_purpose(param_1,-1,-1);
  return param_1[1].references;
}
