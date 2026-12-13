// 功能：功能未能确认；可见函数指针操作。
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
