// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_RSAPublicKey_fp
// 地址：0x1e7fc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPublicKey_fp(FILE *fp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e240c)(RSAPublicKey_it,fp,rsa);
  return pRVar1;
}
