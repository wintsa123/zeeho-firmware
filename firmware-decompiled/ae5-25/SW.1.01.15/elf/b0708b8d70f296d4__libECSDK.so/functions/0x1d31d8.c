// 功能：功能未能确认；可见函数指针操作。
// 名称：EVP_get_cipherbyname
// 地址：0x1d31d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_CIPHER * EVP_get_cipherbyname(char *name)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = (EVP_CIPHER *)(*(code *)&LAB_000e717c)(name,2);
  return pEVar1;
}
