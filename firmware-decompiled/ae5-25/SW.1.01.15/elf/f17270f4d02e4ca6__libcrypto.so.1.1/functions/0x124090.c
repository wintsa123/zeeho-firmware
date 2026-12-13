// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OCSP_SINGLERESP_new 的调用。
// 名称：OCSP_basic_add1_status
// 地址：0x124090
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_SINGLERESP *
OCSP_basic_add1_status
          (OCSP_BASICRESP *rsp,OCSP_CERTID *cid,int status,int reason,ASN1_TIME *revtime,
          ASN1_TIME *thisupd,ASN1_TIME *nextupd)

{
  OCSP_SINGLERESP *a;
  ASN1_GENERALIZEDTIME *pAVar1;
  OCSP_CERTID *pOVar2;
  ASN1_NULL *pAVar3;
  int iVar4;
  OCSP_RESPDATA *pOVar5;
  OCSP_REVOKEDINFO *out;
  ASN1_ENUMERATED *a_00;
  OCSP_CERTSTATUS *pOVar6;

  if (rsp[1].tbsResponseData == (OCSP_RESPDATA *)0x0) {
    pOVar5 = (OCSP_RESPDATA *)OPENSSL_sk_new_null();
    rsp[1].tbsResponseData = pOVar5;
    if (pOVar5 != (OCSP_RESPDATA *)0x0) goto LAB_001240a4;
  }
  else {
LAB_001240a4:
    a = OCSP_SINGLERESP_new();
    if (a != (OCSP_SINGLERESP *)0x0) {
      pAVar1 = ASN1_TIME_to_generalizedtime(thisupd,&a->thisUpdate);
      if ((pAVar1 == (ASN1_GENERALIZEDTIME *)0x0) ||
         ((nextupd != (ASN1_TIME *)0x0 &&
          (pAVar1 = ASN1_TIME_to_generalizedtime(nextupd,&a->nextUpdate),
          pAVar1 == (ASN1_GENERALIZEDTIME *)0x0)))) goto LAB_001240ec;
      OCSP_CERTID_free(a->certId);
      pOVar2 = OCSP_CERTID_dup(cid);
      a->certId = pOVar2;
      if (pOVar2 == (OCSP_CERTID *)0x0) goto LAB_001240ec;
      pOVar6 = a->certStatus;
      pOVar6->type = status;
      if (status == 1) {
        if (revtime == (ASN1_TIME *)0x0) {
          ERR_put_error(0x27,0x67,0x6d,"crypto/ocsp/ocsp_srv.c",0x78);
          goto LAB_001240ec;
        }
        out = OCSP_REVOKEDINFO_new();
        (pOVar6->value).revoked = out;
        if ((out == (OCSP_REVOKEDINFO *)0x0) ||
           (pAVar1 = ASN1_TIME_to_generalizedtime(revtime,&out->revocationTime),
           pAVar1 == (ASN1_GENERALIZEDTIME *)0x0)) goto LAB_001240ec;
        if (reason != -1) {
          a_00 = ASN1_ENUMERATED_new();
          out->revocationReason = a_00;
          if (a_00 == (ASN1_ENUMERATED *)0x0) goto LAB_001240ec;
          pAVar3 = (ASN1_NULL *)ASN1_ENUMERATED_set(a_00,reason);
          goto joined_r0x0012415e;
        }
      }
      else {
        if ((status != 2) && (status != 0)) goto LAB_001240ec;
        pAVar3 = ASN1_NULL_new();
        (pOVar6->value).good = pAVar3;
joined_r0x0012415e:
        if (pAVar3 == (ASN1_NULL *)0x0) goto LAB_001240ec;
      }
      iVar4 = OPENSSL_sk_push(rsp[1].tbsResponseData,a);
      if (iVar4 != 0) {
        return a;
      }
      goto LAB_001240ec;
    }
  }
  a = (OCSP_SINGLERESP *)0x0;
LAB_001240ec:
  OCSP_SINGLERESP_free(a);
  return (OCSP_SINGLERESP *)0x0;
}
