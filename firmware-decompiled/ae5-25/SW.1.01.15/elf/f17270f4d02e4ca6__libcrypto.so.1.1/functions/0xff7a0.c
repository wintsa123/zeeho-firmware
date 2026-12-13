// 功能：功能未能确认。
// 名称：ENGINE_set_RSA
// 地址：0xff7a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  *(RSA_METHOD **)(e + 8) = rsa_meth;
  return 1;
}
