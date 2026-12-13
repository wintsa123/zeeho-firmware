// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_add1_ext_i2d
// 地址：0x1e6b0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_add1_ext_i2d(X509 *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e8ad4)(&x->cert_info->extensions);
  return iVar1;
}
