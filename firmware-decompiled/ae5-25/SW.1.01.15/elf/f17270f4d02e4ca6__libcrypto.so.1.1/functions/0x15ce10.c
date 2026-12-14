// 功能：实现 X509_TRUST_get0_name：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_TRUST_get0_name
// 地址：0x15ce10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * X509_TRUST_get0_name(X509_TRUST *xp)

{
  return xp->name;
}
