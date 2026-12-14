// 功能：实现 X509_CRL_add0_revoked：设置、写入或发送数据；调用 sk_new、sk_push、ERR_put_error，使用字符串 "x_crl.c"，并访问全局量 LAB_001d8f24_1，根据条件分支处理。
// 名称：X509_CRL_add0_revoked
// 地址：0x1d9488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_add0_revoked(X509_CRL *crl,X509_REVOKED *rev)

{
  _STACK *st;
  int iVar1;
  X509_CRL_INFO *pXVar2;

  pXVar2 = crl->crl;
  st = &pXVar2->revoked->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new((cmp *)&LAB_001d8f24_1);
    pXVar2->revoked = (stack_st_X509_REVOKED *)st;
    if (st == (_STACK *)0x0) goto LAB_001d94b4;
  }
  iVar1 = sk_push(st,rev);
  if (iVar1 != 0) {
    (pXVar2->enc).modified = 1;
    return 1;
  }
LAB_001d94b4:
  ERR_put_error(0xd,0xa9,0x41,"x_crl.c",0x16f);
  return 0;
}
