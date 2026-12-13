// 功能：功能未能确认。
// 名称：X509_VERIFY_PARAM_clear_flags
// 地址：0x160318
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_clear_flags(X509_VERIFY_PARAM *param,ulong flags)

{
  param->flags = param->flags & ~flags;
  return 1;
}
