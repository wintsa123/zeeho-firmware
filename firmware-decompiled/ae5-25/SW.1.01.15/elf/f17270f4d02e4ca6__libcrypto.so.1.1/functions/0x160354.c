// 功能：功能未能确认。
// 名称：X509_VERIFY_PARAM_set_time
// 地址：0x160354
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_time(X509_VERIFY_PARAM *param,time_t t)

{
  param->check_time = t;
  param->flags = param->flags | 2;
  return;
}
