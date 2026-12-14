// 功能：实现 TS_CONF_set_policies：设置、写入或发送数据；调用 NCONF_get_string、X509V3_parse_list、ERR_put_error、ERR_add_error_data、OPENSSL_sk_num，使用字符串 "other_policies"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_policies
// 地址：0x151aa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_policies(CONF *param_1,char *param_2,undefined4 param_3)

{
  char *line;
  stack_st_CONF_VALUE *psVar1;
  int iVar2;
  ASN1_OBJECT *a;
  undefined4 uVar3;
  int iVar4;

  line = NCONF_get_string(param_1,param_2,"other_policies");
  if (line == (char *)0x0) {
    psVar1 = (stack_st_CONF_VALUE *)0x0;
  }
  else {
    psVar1 = X509V3_parse_list(line);
    if (psVar1 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
      ERR_add_error_data(3,param_2,&DAT_001ac050,"other_policies");
      uVar3 = 0;
      goto LAB_00151b44;
    }
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = OPENSSL_sk_num(psVar1);
    if (iVar2 <= iVar4) break;
    iVar2 = OPENSSL_sk_value(psVar1,iVar4);
    if (*(char **)(iVar2 + 8) != (char *)0x0) {
      a = OBJ_txt2obj(*(char **)(iVar2 + 8),0);
      if (a != (ASN1_OBJECT *)0x0) goto LAB_00151ae0;
LAB_00151b22:
      uVar3 = 0;
      ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
      ERR_add_error_data(3,param_2,&DAT_001ac050,"other_policies");
      goto LAB_00151b44;
    }
    a = OBJ_txt2obj(*(char **)(iVar2 + 4),0);
    if (a == (ASN1_OBJECT *)0x0) goto LAB_00151b22;
LAB_00151ae0:
    iVar2 = TS_RESP_CTX_add_policy(param_3,a);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_00151b44;
    ASN1_OBJECT_free(a);
    iVar4 = iVar4 + 1;
  }
  uVar3 = 1;
LAB_00151b44:
  OPENSSL_sk_pop_free(psVar1,X509V3_conf_free + 1);
  return uVar3;
}
