// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_RSA_PUBKEY_fp
// 地址：0x1e7fe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * d2i_RSA_PUBKEY_fp(FILE *fp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000ddcc0)(RSA_new,d2i_RSA_PUBKEY,fp,rsa);
  return pRVar1;
}
