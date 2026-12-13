// 功能：功能未能确认。
// 名称：X509_VERIFY_PARAM_get_flags
// 地址：0x160328
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_VERIFY_PARAM_get_flags(X509_VERIFY_PARAM *param)

{
  return param->flags;
}
