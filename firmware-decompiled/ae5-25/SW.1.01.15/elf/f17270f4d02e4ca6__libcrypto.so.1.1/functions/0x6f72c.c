// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_imodule_get_value、NCONF_get_section、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/asn1/asn_mstbl.c"，并访问全局量 LAB_0006f876，根据条件分支处理。
// 名称：FUN_0006f72c
// 地址：0x6f72c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f72c(CONF_IMODULE *param_1,CONF *param_2)

{
  char cVar1;
  char *pcVar2;
  stack_st_CONF_VALUE *psVar3;
  int iVar4;
  stack_st_CONF_VALUE *psVar5;
  int iVar6;
  int iVar7;
  char *line;
  int iVar8;
  ulong uVar9;
  int local_58;
  ulong local_54;
  ulong local_50;
  char *local_30;
  ulong local_2c [2];

  pcVar2 = CONF_imodule_get_value(param_1);
  psVar3 = NCONF_get_section(param_2,pcVar2);
  if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
    ERR_put_error(0xd,0xdf,0xac,"crypto/asn1/asn_mstbl.c",0x1d);
    return 0;
  }
  iVar8 = 0;
  iVar4 = OPENSSL_sk_num(psVar3);
  if (0 < iVar4) {
    do {
      iVar4 = OPENSSL_sk_value(psVar3,iVar8);
      local_2c[0] = 0;
      pcVar2 = *(char **)(iVar4 + 4);
      line = *(char **)(iVar4 + 8);
      local_58 = OBJ_sn2nid(pcVar2);
      if (((local_58 == 0) && (local_58 = OBJ_ln2nid(pcVar2), local_58 == 0)) ||
         (psVar5 = X509V3_parse_list(line), psVar5 == (stack_st_CONF_VALUE *)0x0)) {
        ERR_put_error(0xd,0xde,0xda,"crypto/asn1/asn_mstbl.c",99);
        ERR_add_error_data(4,"name=",pcVar2,", value=",line);
        OPENSSL_sk_pop_free(0,X509V3_conf_free + 1);
LAB_0006f876:
        ERR_put_error(0xd,0xdf,0xdb,"crypto/asn1/asn_mstbl.c",0x23);
        return 0;
      }
      uVar9 = 0;
      local_54 = 0xffffffff;
      local_50 = 0xffffffff;
      for (iVar4 = 0; iVar6 = OPENSSL_sk_num(psVar5), iVar4 < iVar6; iVar4 = iVar4 + 1) {
        iVar6 = OPENSSL_sk_value(psVar5,iVar4);
        pcVar2 = *(char **)(iVar6 + 4);
        iVar7 = strcmp(pcVar2,"min");
        if (iVar7 == 0) {
          local_50 = strtoul(*(char **)(iVar6 + 8),&local_30,0);
          cVar1 = *local_30;
joined_r0x0006f83e:
          if (cVar1 != '\0') {
LAB_0006f840:
            ERR_put_error(0xd,0xde,0xda,"crypto/asn1/asn_mstbl.c",99);
            ERR_add_error_data(4,"field=",*(undefined4 *)(iVar6 + 4),", value=",
                               *(undefined4 *)(iVar6 + 8));
            OPENSSL_sk_pop_free(psVar5,X509V3_conf_free + 1);
            goto LAB_0006f876;
          }
        }
        else {
          iVar7 = strcmp(pcVar2,"max");
          if (iVar7 == 0) {
            local_54 = strtoul(*(char **)(iVar6 + 8),&local_30,0);
            cVar1 = *local_30;
            goto joined_r0x0006f83e;
          }
          iVar7 = strcmp(pcVar2,"mask");
          if (iVar7 == 0) {
            iVar7 = ASN1_str2mask(*(undefined4 *)(iVar6 + 8),local_2c);
            if ((iVar7 != 0) && (local_2c[0] != 0)) goto LAB_0006f808;
            goto LAB_0006f840;
          }
          iVar7 = strcmp(pcVar2,"flags");
          if (iVar7 != 0) goto LAB_0006f840;
          pcVar2 = *(char **)(iVar6 + 8);
          iVar7 = strcmp(pcVar2,"nomask");
          if (iVar7 == 0) {
            uVar9 = 2;
          }
          else {
            iVar7 = strcmp(pcVar2,"none");
            if (iVar7 != 0) goto LAB_0006f840;
            uVar9 = 1;
          }
        }
LAB_0006f808:
      }
      iVar4 = ASN1_STRING_TABLE_add(local_58,local_50,local_54,local_2c[0],uVar9);
      if (iVar4 == 0) {
        ERR_put_error(0xd,0xde,0x41,"crypto/asn1/asn_mstbl.c",0x6d);
        OPENSSL_sk_pop_free(psVar5,X509V3_conf_free + 1);
        goto LAB_0006f876;
      }
      iVar8 = iVar8 + 1;
      OPENSSL_sk_pop_free(psVar5,X509V3_conf_free + 1);
      iVar4 = OPENSSL_sk_num(psVar3);
    } while (iVar8 < iVar4);
  }
  return 1;
}
