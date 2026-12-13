// 功能：功能未能确认；可见对 time、ASN1_GENERALIZEDTIME_check 的调用。
// 名称：OCSP_check_validity
// 地址：0x1229f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_check_validity(ASN1_GENERALIZEDTIME *thisupd,ASN1_GENERALIZEDTIME *nextupd,long sec,
                       long maxsec)

{
  int iVar1;
  uint uVar2;
  int local_28;
  int local_24 [2];

  time(&local_28);
  iVar1 = ASN1_GENERALIZEDTIME_check(thisupd);
  if (iVar1 == 0) {
    ERR_put_error(0x27,0x73,0x7b,"crypto/ocsp/ocsp_cl.c",0x15a);
    uVar2 = 0;
  }
  else {
    local_24[0] = local_28 + sec;
    iVar1 = X509_cmp_time(thisupd,local_24);
    if (iVar1 >= 1) {
      ERR_put_error(0x27,0x73,0x7e,"crypto/ocsp/ocsp_cl.c",0x15f);
    }
    uVar2 = (uint)(iVar1 < 1);
    if (-1 < maxsec) {
      local_24[0] = local_28 - maxsec;
      iVar1 = X509_cmp_time(thisupd,local_24);
      if (iVar1 < 0) {
        uVar2 = 0;
        ERR_put_error(0x27,0x73,0x7f,"crypto/ocsp/ocsp_cl.c",0x16a);
      }
    }
  }
  if (nextupd != (ASN1_GENERALIZEDTIME *)0x0) {
    iVar1 = ASN1_GENERALIZEDTIME_check(nextupd);
    if (iVar1 == 0) {
      ERR_put_error(0x27,0x73,0x7a,"crypto/ocsp/ocsp_cl.c",0x175);
      iVar1 = ASN1_STRING_cmp(nextupd,thisupd);
      uVar2 = 0;
    }
    else {
      local_24[0] = local_28 - sec;
      iVar1 = X509_cmp_time(nextupd,local_24);
      if (iVar1 < 0) {
        uVar2 = 0;
        ERR_put_error(0x27,0x73,0x7d,"crypto/ocsp/ocsp_cl.c",0x17a);
      }
      iVar1 = ASN1_STRING_cmp(nextupd,thisupd);
    }
    if (iVar1 < 0) {
      ERR_put_error(0x27,0x73,0x7c,"crypto/ocsp/ocsp_cl.c",0x181);
      return 0;
    }
  }
  return uVar2;
}
