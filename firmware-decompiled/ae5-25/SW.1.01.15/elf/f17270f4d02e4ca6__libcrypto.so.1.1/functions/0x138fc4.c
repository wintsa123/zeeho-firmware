// 功能：功能未能确认。
// 名称：RSA_get_method
// 地址：0x138fc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA_METHOD * RSA_get_method(RSA *rsa)

{
  return rsa->meth;
}
