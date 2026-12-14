// 功能：实现 EVP_PKEY2PKCS8：处理相关业务逻辑；操作全局量 LAB_000e4fe8，返回处理结果。
// 名称：EVP_PKEY2PKCS8
// 地址：0x1d4668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * EVP_PKEY2PKCS8(EVP_PKEY *pkey)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = (PKCS8_PRIV_KEY_INFO *)(*(code *)&LAB_000e4fe8)(pkey,0);
  return pPVar1;
}
