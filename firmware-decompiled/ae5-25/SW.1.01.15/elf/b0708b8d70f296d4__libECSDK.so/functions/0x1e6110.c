// 功能：实现 X509_CRL_sort：复制、移动或整理数据；调用 sk_sort、sk_num、sk_value，包含循环遍历，返回处理结果。
// 名称：X509_CRL_sort
// 地址：0x1e6110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_sort(X509_CRL *crl)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  sk_sort(&crl->crl->revoked->stack);
  for (iVar3 = 0; iVar2 = sk_num(&crl->crl->revoked->stack), iVar3 < iVar2; iVar3 = iVar3 + 1) {
    pvVar1 = sk_value(&crl->crl->revoked->stack,iVar3);
    *(int *)((int)pvVar1 + 0x14) = iVar3;
  }
  (crl->crl->enc).modified = 1;
  return 1;
}
