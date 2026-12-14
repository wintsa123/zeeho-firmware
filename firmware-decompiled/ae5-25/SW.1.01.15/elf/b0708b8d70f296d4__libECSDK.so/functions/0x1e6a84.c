// 功能：实现 X509_CRL_get_ext_by_critical：查询、读取或获取所需数据；操作全局量 LAB_000dda8c，返回处理结果。
// 名称：X509_CRL_get_ext_by_critical
// 地址：0x1e6a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get_ext_by_critical(X509_CRL *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dda8c)(x->crl->extensions);
  return iVar1;
}
