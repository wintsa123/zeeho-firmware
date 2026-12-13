// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_set_depth 的调用。
// 名称：X509_VERIFY_PARAM_set_depth
// 地址：0xde27c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_depth(X509_VERIFY_PARAM *param,int depth)

{
  X509_VERIFY_PARAM_set_depth(param,depth);
  return;
}
