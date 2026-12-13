// 功能：功能未能确认；可见函数指针操作。
// 名称：EVP_get_digestbyname
// 地址：0x1d31e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * EVP_get_digestbyname(char *name)

{
  EVP_MD *pEVar1;

  pEVar1 = (EVP_MD *)(*(code *)&LAB_000e717c)(name,1);
  return pEVar1;
}
