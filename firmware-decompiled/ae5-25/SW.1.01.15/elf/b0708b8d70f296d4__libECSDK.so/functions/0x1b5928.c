// 功能：实现 RSA_get_method：查询、读取或获取所需数据；返回处理结果。
// 名称：RSA_get_method
// 地址：0x1b5928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA_METHOD * RSA_get_method(RSA *rsa)

{
  return rsa->meth;
}
