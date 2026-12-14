// 功能：实现 X509_VERIFY_PARAM_get_flags：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：X509_VERIFY_PARAM_get_flags
// 地址：0x160328
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_VERIFY_PARAM_get_flags(X509_VERIFY_PARAM *param)

{
  return param->flags;
}
