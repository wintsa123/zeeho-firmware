// 功能：功能未能确认。
// 名称：ENGINE_set_RSA
// 地址：0x1b6120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  *(RSA_METHOD **)(e + 8) = rsa_meth;
  return 1;
}
