// 功能：实现 X509_CRL_add1_ext_i2d：设置、写入或发送数据；操作全局量 LAB_000e8ad4，返回处理结果。
// 名称：X509_CRL_add1_ext_i2d
// 地址：0x1e6aa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_add1_ext_i2d(X509_CRL *x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e8ad4)(&x->crl->extensions);
  return iVar1;
}
