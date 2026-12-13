// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_get_ext_by_critical
// 地址：0x1e6ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_get_ext_by_critical(X509 *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dda8c)(x->cert_info->extensions);
  return iVar1;
}
