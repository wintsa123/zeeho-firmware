// 功能：实现 X509_REVOKED_get_ext_by_critical：查询、读取或获取所需数据；操作全局量 LAB_000dda8c，返回处理结果。
// 名称：X509_REVOKED_get_ext_by_critical
// 地址：0x1e6b2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_get_ext_by_critical(X509_REVOKED *x,int crit,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dda8c)(x->extensions);
  return iVar1;
}
