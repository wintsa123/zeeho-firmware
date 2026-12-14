// 功能：实现 X509_STORE_CTX_purpose_inherit：设置、写入或发送数据；调用 X509_TRUST_get_by_id、X509_PURPOSE_get_by_id、ERR_put_error、X509_PURPOSE_get0，使用字符串 "x509_vfy.c"，并访问全局量 LAB_001e5a3e，根据条件分支处理。
// 名称：X509_STORE_CTX_purpose_inherit
// 地址：0x1e59b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_purpose_inherit(X509_STORE_CTX *ctx,int def_purpose,int purpose,int trust)

{
  X509_PURPOSE *pXVar1;
  int iVar2;
  X509_VERIFY_PARAM *pXVar3;

  if (purpose == 0) {
    purpose = def_purpose;
    if (def_purpose == 0) {
      if (trust == 0) {
        return 1;
      }
      iVar2 = X509_TRUST_get_by_id(trust);
      if (iVar2 == -1) goto LAB_001e5a3e;
      pXVar3 = ctx->param;
      goto LAB_001e5a04;
    }
  }
  else {
  }
  iVar2 = X509_PURPOSE_get_by_id(purpose);
  if (iVar2 == -1) {
    iVar2 = 0x8fc;
LAB_001e5a2c:
    ERR_put_error(0xb,0x86,0x79,"x509_vfy.c",iVar2);
    return 0;
  }
  pXVar1 = X509_PURPOSE_get0(iVar2);
  if (pXVar1->trust == -1) {
    iVar2 = X509_PURPOSE_get_by_id(def_purpose);
    if (iVar2 == -1) {
      iVar2 = 0x904;
      goto LAB_001e5a2c;
    }
    pXVar1 = X509_PURPOSE_get0(iVar2);
  }
  if ((trust == 0) && (trust = pXVar1->trust, trust == 0)) {
    if (ctx->param->purpose == 0) {
      ctx->param->purpose = purpose;
      return 1;
    }
    return 1;
  }
  iVar2 = X509_TRUST_get_by_id(trust);
  if (iVar2 == -1) {
LAB_001e5a3e:
    ERR_put_error(0xb,0x86,0x78,"x509_vfy.c",0x911);
    return 0;
  }
  pXVar3 = ctx->param;
  if (pXVar3->purpose == 0) {
    pXVar3->purpose = purpose;
  }
LAB_001e5a04:
  if (pXVar3->trust == 0) {
    pXVar3->trust = trust;
  }
  return 1;
}
