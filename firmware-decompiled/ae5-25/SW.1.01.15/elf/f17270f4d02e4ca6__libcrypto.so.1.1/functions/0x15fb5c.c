// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、X509_PURPOSE_get_by_id 的调用。
// 名称：X509_STORE_CTX_purpose_inherit
// 地址：0x15fb5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_purpose_inherit(X509_STORE_CTX *ctx,int def_purpose,int purpose,int trust)

{
  int iVar1;
  X509_PURPOSE *pXVar2;
  stack_st_X509_CRL *psVar3;

  if ((purpose == 0) && (purpose = def_purpose, def_purpose == 0)) {
    if (trust == 0) {
      return 1;
    }
    iVar1 = X509_TRUST_get_by_id(trust);
    if (iVar1 == -1) goto LAB_0015fbfe;
    psVar3 = ctx->crls;
  }
  else {
    iVar1 = X509_PURPOSE_get_by_id(purpose);
    if (iVar1 == -1) {
      ERR_put_error(0xb,0x86,0x79,"crypto/x509/x509_vfy.c",0x85d);
      return 0;
    }
    pXVar2 = X509_PURPOSE_get0(iVar1);
    if (pXVar2->trust == 0) {
      iVar1 = X509_PURPOSE_get_by_id(def_purpose);
      if (iVar1 == -1) {
        ERR_put_error(0xb,0x86,0x79,"crypto/x509/x509_vfy.c",0x86a);
        return 0;
      }
      pXVar2 = X509_PURPOSE_get0(iVar1);
    }
    if ((trust == 0) && (trust = pXVar2->trust, trust == 0)) {
      if ((ctx->crls->stack).comp == (_func_290 *)0x0) {
        (ctx->crls->stack).comp = (_func_290 *)purpose;
        return 1;
      }
      return 1;
    }
    iVar1 = X509_TRUST_get_by_id(trust);
    if (iVar1 == -1) {
LAB_0015fbfe:
      ERR_put_error(0xb,0x86,0x78,"crypto/x509/x509_vfy.c",0x877);
      return 0;
    }
    psVar3 = ctx->crls;
    if ((psVar3->stack).comp == (_func_290 *)0x0) {
      (psVar3->stack).comp = (_func_290 *)purpose;
    }
  }
  if (psVar3[1].stack.num == 0) {
    psVar3[1].stack.num = trust;
  }
  return 1;
}
