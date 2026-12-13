// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_REVOKED_get_ext_count
// 地址：0x1e6b14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_get_ext_count(X509_REVOKED *x)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df984)(x->extensions);
  return iVar1;
}
