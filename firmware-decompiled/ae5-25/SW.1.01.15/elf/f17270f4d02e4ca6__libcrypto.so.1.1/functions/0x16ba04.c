// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_new_reserve、ERR_put_error、GENERAL_NAME_free、GENERAL_NAMES_free，使用字符串 "crypto/x509v3/v3_crld.c"，并访问全局量 LAB_0016bbf8，根据条件分支处理。
// 名称：FUN_0016ba04
// 地址：0x16ba04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0016ba04(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  DIST_POINT_NAME *pDVar3;
  CONF_VALUE *cnf;
  stack_st_CONF_VALUE *section;
  DIST_POINT *pDVar4;
  int iVar5;
  int iVar6;
  GENERAL_NAMES *pGVar7;
  stack_st_CONF_VALUE *nval;
  GENERAL_NAME *a;
  int iVar8;
  int iVar9;
  char *pcVar10;

  iVar1 = OPENSSL_sk_num(param_3);
  iVar2 = OPENSSL_sk_new_reserve(0,iVar1);
  if (iVar2 == 0) {
    a = (GENERAL_NAME *)0x0;
    pGVar7 = (GENERAL_NAMES *)0x0;
LAB_0016bbf8:
    ERR_put_error(0x22,0x86,0x41,"crypto/x509v3/v3_crld.c",0x11d);
LAB_0016bb42:
    GENERAL_NAME_free(a);
    GENERAL_NAMES_free(pGVar7);
    OPENSSL_sk_pop_free(iVar2,DIST_POINT_free + 1);
    iVar2 = 0;
  }
  else if (0 < iVar1) {
    iVar9 = 0;
    do {
      cnf = (CONF_VALUE *)OPENSSL_sk_value(param_3,iVar9);
      if (cnf->value == (char *)0x0) {
        section = X509V3_get_section(param_2,cnf->name);
        if (section == (stack_st_CONF_VALUE *)0x0) {
LAB_0016bc0e:
          a = (GENERAL_NAME *)0x0;
          pGVar7 = (GENERAL_NAMES *)0x0;
          goto LAB_0016bb42;
        }
        pDVar4 = DIST_POINT_new();
        if (pDVar4 == (DIST_POINT *)0x0) {
LAB_0016bb32:
          a = (GENERAL_NAME *)0x0;
          DIST_POINT_free(pDVar4);
          X509V3_section_free(param_2,section);
          pGVar7 = (GENERAL_NAMES *)0x0;
          goto LAB_0016bb42;
        }
        for (iVar8 = 0; iVar5 = OPENSSL_sk_num(section), iVar8 < iVar5; iVar8 = iVar8 + 1) {
          iVar5 = OPENSSL_sk_value(section,iVar8);
          iVar6 = FUN_0016b7f0(pDVar4,param_2,*(undefined4 *)(iVar5 + 4),iVar5 + 8);
          if (iVar6 < 1) {
            if (iVar6 != 0) goto LAB_0016bb32;
            pcVar10 = *(char **)(iVar5 + 4);
            iVar6 = strcmp(pcVar10,"reasons");
            if (iVar6 == 0) {
              pGVar7 = (GENERAL_NAMES *)FUN_0016b3a8(&pDVar4->reasons,*(undefined4 *)(iVar5 + 8));
            }
            else {
              iVar6 = strcmp(pcVar10,"CRLissuer");
              if (iVar6 != 0) goto LAB_0016bae8;
              pcVar10 = *(char **)(iVar5 + 8);
              if (*pcVar10 == '@') {
                nval = X509V3_get_section(param_2,pcVar10 + 1);
              }
              else {
                nval = X509V3_parse_list(pcVar10);
              }
              if (nval == (stack_st_CONF_VALUE *)0x0) {
                ERR_put_error(0x22,0x9c,0x96,"crypto/x509v3/v3_crld.c",0x37);
                pDVar4->CRLissuer = (GENERAL_NAMES *)0x0;
                goto LAB_0016bb32;
              }
              pGVar7 = v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,nval);
              if (*pcVar10 == '@') {
                X509V3_section_free(param_2,nval);
              }
              else {
                OPENSSL_sk_pop_free(nval,X509V3_conf_free + 1);
              }
              pDVar4->CRLissuer = pGVar7;
            }
            if (pGVar7 == (GENERAL_NAMES *)0x0) goto LAB_0016bb32;
          }
LAB_0016bae8:
        }
        X509V3_section_free(param_2,section);
        OPENSSL_sk_push(iVar2,pDVar4);
      }
      else {
        a = v2i_GENERAL_NAME(param_1,param_2,cnf);
        if (a == (GENERAL_NAME *)0x0) goto LAB_0016bc0e;
        pGVar7 = GENERAL_NAMES_new();
        if ((pGVar7 == (GENERAL_NAMES *)0x0) || (iVar8 = OPENSSL_sk_push(pGVar7,a), iVar8 == 0))
        goto LAB_0016bbf8;
        pDVar4 = DIST_POINT_new();
        a = (GENERAL_NAME *)0x0;
        if (pDVar4 == (DIST_POINT *)0x0) goto LAB_0016bbf8;
        OPENSSL_sk_push(iVar2,pDVar4);
        pDVar3 = DIST_POINT_NAME_new();
        pDVar4->distpoint = pDVar3;
        if (pDVar3 == (DIST_POINT_NAME *)0x0) {
          a = (GENERAL_NAME *)0x0;
          goto LAB_0016bbf8;
        }
        (pDVar3->name).fullname = pGVar7;
        pDVar3->type = 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar1);
  }
  return iVar2;
}
