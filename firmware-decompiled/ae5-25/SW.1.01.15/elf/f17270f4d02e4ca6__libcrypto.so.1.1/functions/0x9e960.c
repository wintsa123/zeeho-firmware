// 功能：实现 CMS_set1_signers_certs：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value、CMS_SignerInfo_cert_cmp，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 LAB_0009e9da，根据条件分支处理。
// 名称：CMS_set1_signers_certs
// 地址：0x9e960
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_set1_signers_certs(CMS_ContentInfo *cms,stack_st_X509 *certs,uint flags)

{
  int iVar1;
  int iVar2;
  CMS_SignerInfo *si;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  X509 *pXVar8;
  int iVar9;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 != 0x16) {
    ERR_put_error(0x2e,0x85,0x6c,"crypto/cms/cms_sd.c",0x1a);
    return -1;
  }
  iVar1 = *(int *)(cms + 4);
  if (iVar1 == 0) {
    iVar9 = -1;
  }
  else {
    iVar9 = 0;
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    for (iVar6 = 0; iVar2 = OPENSSL_sk_num(*(undefined4 *)(iVar1 + 0x14)), iVar6 < iVar2;
        iVar6 = iVar6 + 1) {
      si = (CMS_SignerInfo *)OPENSSL_sk_value(*(undefined4 *)(iVar1 + 0x14),iVar6);
      if (*(int *)(si + 0x1c) == 0) {
        iVar2 = 0;
        do {
          iVar3 = OPENSSL_sk_num(certs);
          if (iVar3 <= iVar2) goto LAB_0009e9da;
          pXVar8 = (X509 *)OPENSSL_sk_value(certs,iVar2);
          iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar8);
          iVar2 = iVar2 + 1;
        } while (iVar3 != 0);
        iVar9 = iVar9 + 1;
        CMS_SignerInfo_set1_signer_cert(si,pXVar8);
LAB_0009e9da:
        if ((*(int *)(si + 0x1c) == 0) && (iVar2 = 0, (flags & 0x10) == 0)) {
          do {
            do {
              iVar3 = OPENSSL_sk_num(uVar7);
              iVar5 = iVar2 + 1;
              if (iVar3 <= iVar2) goto LAB_0009e992;
              piVar4 = (int *)OPENSSL_sk_value(uVar7,iVar2);
              iVar2 = iVar5;
            } while (*piVar4 != 0);
            pXVar8 = (X509 *)piVar4[1];
            iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar8);
          } while (iVar3 != 0);
          CMS_SignerInfo_set1_signer_cert(si,pXVar8);
          iVar9 = iVar9 + 1;
        }
      }
LAB_0009e992:
    }
  }
  return iVar9;
}
