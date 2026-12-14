// 功能：实现 X509_VERIFY_PARAM_set_time：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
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
