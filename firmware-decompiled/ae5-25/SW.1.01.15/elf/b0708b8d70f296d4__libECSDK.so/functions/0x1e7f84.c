// 功能：实现 d2i_RSAPrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000e240c，返回处理结果。
// 名称：d2i_RSAPrivateKey_fp
// 地址：0x1e7f84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSAPrivateKey_fp(FILE *fp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e240c)(RSAPrivateKey_it,fp,rsa);
  return pRVar1;
}
