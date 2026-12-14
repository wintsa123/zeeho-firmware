// 功能：实现 d2i_ECPrivateKey_fp：处理相关业务逻辑；操作全局量 LAB_000ddcc0，返回处理结果。
// 名称：d2i_ECPrivateKey_fp
// 地址：0x1e827c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECPrivateKey_fp(FILE *fp,EC_KEY **eckey)

{
  EC_KEY *pEVar1;

  pEVar1 = (EC_KEY *)(*(code *)&LAB_000ddcc0)(EC_KEY_new,d2i_ECPrivateKey,fp,eckey);
  return pEVar1;
}
