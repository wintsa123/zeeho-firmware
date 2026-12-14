// 功能：实现 RSAPrivateKey_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：RSAPrivateKey_dup
// 地址：0x1cbb28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * RSAPrivateKey_dup(RSA *rsa)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e0af0)(RSAPrivateKey_it,rsa);
  return pRVar1;
}
