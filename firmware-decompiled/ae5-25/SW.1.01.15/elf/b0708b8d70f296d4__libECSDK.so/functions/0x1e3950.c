// 功能：实现 X509_find_by_subject：查询、读取或获取所需数据；调用 sk_num、sk_value、X509_get_subject_name、X509_NAME_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_find_by_subject
// 地址：0x1e3950
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * X509_find_by_subject(stack_st_X509 *sk,X509_NAME *name)

{
  X509 *a;
  X509_NAME *a_00;
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = sk_num(&sk->stack);
    if (iVar1 <= iVar2) {
      return (X509 *)0x0;
    }
    a = sk_value(&sk->stack,iVar2);
    a_00 = X509_get_subject_name(a);
    iVar1 = X509_NAME_cmp(a_00,name);
    iVar2 = iVar2 + 1;
  } while (iVar1 != 0);
  return a;
}
