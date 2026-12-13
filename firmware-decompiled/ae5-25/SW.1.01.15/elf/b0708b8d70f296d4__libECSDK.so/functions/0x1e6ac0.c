// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_get_ext_count
// 地址：0x1e6ac0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_get_ext_count(X509 *x)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df984)(x->cert_info->extensions);
  return iVar1;
}
