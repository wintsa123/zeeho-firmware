// 功能：功能未能确认。
// 名称：X509_VERIFY_PARAM_set_depth
// 地址：0x1e8d34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_depth(X509_VERIFY_PARAM *param,int depth)

{
  param->depth = depth;
  return;
}
