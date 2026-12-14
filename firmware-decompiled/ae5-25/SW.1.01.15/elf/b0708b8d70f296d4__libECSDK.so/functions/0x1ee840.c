// 功能：实现 X509_PURPOSE_get0_sname：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_PURPOSE_get0_sname
// 地址：0x1ee840
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * X509_PURPOSE_get0_sname(X509_PURPOSE *xp)

{
  return xp->sname;
}
