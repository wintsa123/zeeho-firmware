// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_time_adj
// 地址：0x1e42a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TIME * X509_time_adj(ASN1_TIME *s,long adj,time_t *t)

{
  ASN1_TIME *pAVar1;

  pAVar1 = (ASN1_TIME *)(*(code *)&LAB_000e8440)(s,0,adj,t);
  return pAVar1;
}
