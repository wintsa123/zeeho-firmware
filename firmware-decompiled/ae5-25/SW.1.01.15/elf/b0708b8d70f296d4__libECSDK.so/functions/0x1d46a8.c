// 功能：功能未能确认；可见函数指针操作。
// 名称：EVP_PKEY_get_attr_count
// 地址：0x1d46a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_count(EVP_PKEY *key)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dfad8)(key->attributes);
  return iVar1;
}
