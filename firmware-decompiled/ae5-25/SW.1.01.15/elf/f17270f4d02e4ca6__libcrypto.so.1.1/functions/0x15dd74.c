// 功能：调用 X509_time_adj_ex 并返回其结果。
// 名称：X509_time_adj
// 地址：0x15dd74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TIME * X509_time_adj(ASN1_TIME *s,long adj,time_t *t)

{
  ASN1_TIME *pAVar1;

  pAVar1 = X509_time_adj_ex(s,0,adj,t);
  return pAVar1;
}
