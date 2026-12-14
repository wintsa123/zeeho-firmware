// 功能：实现 X509_VERIFY_PARAM_get_depth：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：X509_VERIFY_PARAM_get_depth
// 地址：0x160928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_get_depth(X509_VERIFY_PARAM *param)

{
  return param->depth;
}
