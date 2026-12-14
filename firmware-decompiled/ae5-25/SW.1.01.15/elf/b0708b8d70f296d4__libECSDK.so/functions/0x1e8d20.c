// 功能：实现 X509_VERIFY_PARAM_get_flags：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：X509_VERIFY_PARAM_get_flags
// 地址：0x1e8d20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong X509_VERIFY_PARAM_get_flags(X509_VERIFY_PARAM *param)

{
  return param->flags;
}
