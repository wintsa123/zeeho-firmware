// 功能：实现 TS_CONF_set_digests：设置、写入或发送数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data、X509V3_parse_list、OPENSSL_sk_num，使用字符串 "digests"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_digests
// 地址：0x151ba4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_digests(CONF *param_1,char *param_2,undefined4 param_3)

{
  char *line;
  stack_st_CONF_VALUE *psVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;
  undefined4 uVar5;

  line = NCONF_get_string(param_1,param_2,"digests");
  if (line == (char *)0x0) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"digests");
    uVar5 = 0;
    psVar1 = (stack_st_CONF_VALUE *)0x0;
  }
  else {
    psVar1 = X509V3_parse_list(line);
    if (psVar1 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
      ERR_add_error_data(3,param_2,&DAT_001ac050,"digests");
      uVar5 = 0;
    }
    else {
      iVar2 = OPENSSL_sk_num();
      if (iVar2 == 0) {
        ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
        ERR_add_error_data(3,param_2,&DAT_001ac050,"digests");
        uVar5 = 0;
      }
      else {
        iVar2 = 0;
        do {
          iVar3 = OPENSSL_sk_num(psVar1);
          if (iVar3 <= iVar2) {
            uVar5 = 1;
            break;
          }
          iVar3 = OPENSSL_sk_value(psVar1,iVar2);
          if (*(char **)(iVar3 + 8) != (char *)0x0) {
            pEVar4 = EVP_get_digestbyname(*(char **)(iVar3 + 8));
            if (pEVar4 != (EVP_MD *)0x0) goto LAB_00151be6;
LAB_00151c1e:
            uVar5 = 0;
            ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
            ERR_add_error_data(3,param_2,&DAT_001ac050,"digests");
            break;
          }
          pEVar4 = EVP_get_digestbyname(*(char **)(iVar3 + 4));
          if (pEVar4 == (EVP_MD *)0x0) goto LAB_00151c1e;
LAB_00151be6:
          iVar3 = TS_RESP_CTX_add_md(param_3,pEVar4);
          uVar5 = 0;
          iVar2 = iVar2 + 1;
        } while (iVar3 != 0);
      }
    }
  }
  OPENSSL_sk_pop_free(psVar1,X509V3_conf_free + 1);
  return uVar5;
}
