// 功能：通过过程链接表转发对 X509_policy_check 的调用。
// 名称：X509_policy_check
// 地址：0xe1f88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_policy_check(X509_POLICY_TREE **ptree,int *pexplicit_policy,stack_st_X509 *certs,
                     stack_st_ASN1_OBJECT *policy_oids,uint flags)

{
  int iVar1;

  iVar1 = X509_policy_check(ptree,pexplicit_policy,certs,policy_oids,flags);
  return iVar1;
}
