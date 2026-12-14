// 功能：实现 RSA_get_method：查询、读取或获取所需数据；返回处理结果。
// 名称：RSA_get_method
// 地址：0x138fc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA_METHOD * RSA_get_method(RSA *rsa)

{
  return rsa->meth;
}
