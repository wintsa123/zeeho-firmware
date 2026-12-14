// 功能：实现 CMS_set1_signers_certs：设置、写入或发送数据；调用 OBJ_obj2nid、sk_num、sk_value、CMS_SignerInfo_cert_cmp、CMS_SignerInfo_set1_signer_cert，使用字符串 "cms_sd.c"，并访问全局量 LAB_00218b3a，根据条件分支处理。
// 名称：CMS_set1_signers_certs
// 地址：0x218ac4
// 组件：libECSDK.so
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
  int iVar7;
  _STACK *p_Var8;
  X509 *pXVar9;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    iVar7 = *(int *)(cms + 4);
    if (iVar7 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
      p_Var8 = *(_STACK **)(iVar7 + 0xc);
      for (iVar6 = 0; iVar2 = sk_num(*(_STACK **)(iVar7 + 0x14)), iVar6 < iVar2; iVar6 = iVar6 + 1)
      {
        si = sk_value(*(_STACK **)(iVar7 + 0x14),iVar6);
        if (*(int *)(si + 0x1c) == 0) {
          iVar2 = 0;
          do {
            iVar3 = sk_num(&certs->stack);
            if (iVar3 <= iVar2) goto LAB_00218b3a;
            pXVar9 = sk_value(&certs->stack,iVar2);
            iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar9);
            iVar2 = iVar2 + 1;
          } while (iVar3 != 0);
          iVar1 = iVar1 + 1;
          CMS_SignerInfo_set1_signer_cert(si,pXVar9);
LAB_00218b3a:
          if ((*(int *)(si + 0x1c) == 0) && (iVar2 = 0, (flags & 0x10) == 0)) {
            do {
              do {
                iVar3 = sk_num(p_Var8);
                iVar5 = iVar2 + 1;
                if (iVar3 <= iVar2) goto LAB_00218af6;
                piVar4 = sk_value(p_Var8,iVar2);
                iVar2 = iVar5;
              } while (*piVar4 != 0);
              pXVar9 = (X509 *)piVar4[1];
              iVar3 = CMS_SignerInfo_cert_cmp(si,pXVar9);
            } while (iVar3 != 0);
            CMS_SignerInfo_set1_signer_cert(si,pXVar9);
            iVar1 = iVar1 + 1;
          }
        }
LAB_00218af6:
      }
    }
  }
  else {
    iVar1 = -1;
    ERR_put_error(0x2e,0x85,0x6c,"cms_sd.c",0x48);
  }
  return iVar1;
}
