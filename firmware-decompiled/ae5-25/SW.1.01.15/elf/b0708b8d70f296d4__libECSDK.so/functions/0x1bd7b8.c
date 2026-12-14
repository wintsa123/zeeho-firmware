// 功能：实现 PKCS7_set_signed_attributes：设置、写入或发送数据；调用 sk_pop_free、sk_dup、sk_num、sk_value、X509_ATTRIBUTE_dup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PKCS7_set_signed_attributes
// 地址：0x1bd7b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_set_signed_attributes(PKCS7_SIGNER_INFO *p7si,stack_st_X509_ATTRIBUTE *sk)

{
  _STACK *p_Var1;
  X509_ATTRIBUTE *pXVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;

  if (&p7si->auth_attr->stack != (_STACK *)0x0) {
    sk_pop_free(&p7si->auth_attr->stack,X509_ATTRIBUTE_free);
  }
  iVar5 = 0;
  p_Var1 = sk_dup(&sk->stack);
  p7si->auth_attr = (stack_st_X509_ATTRIBUTE *)p_Var1;
  if (p_Var1 != (_STACK *)0x0) {
    while( true ) {
      iVar4 = sk_num(&sk->stack);
      if (iVar4 <= iVar5) {
        return 1;
      }
      p_Var1 = &p7si->auth_attr->stack;
      pXVar2 = sk_value(&sk->stack,iVar5);
      pXVar2 = X509_ATTRIBUTE_dup(pXVar2);
      pvVar3 = sk_set(p_Var1,iVar5,pXVar2);
      if (pvVar3 == (void *)0x0) break;
      iVar5 = iVar5 + 1;
    }
  }
  return 0;
}
