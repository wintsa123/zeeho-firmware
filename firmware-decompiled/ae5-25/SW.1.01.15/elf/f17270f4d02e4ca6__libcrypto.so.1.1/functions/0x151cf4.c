// 功能：实现 TS_CONF_set_accuracy：设置、写入或发送数据；调用 NCONF_get_string、X509V3_parse_list、ERR_put_error、ERR_add_error_data、OPENSSL_sk_num，使用字符串 "accuracy"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_accuracy
// 地址：0x151cf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_accuracy(CONF *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long local_3c;
  long local_38;

  pcVar1 = NCONF_get_string(param_1,param_2,"accuracy");
  if (pcVar1 == (char *)0x0) {
    psVar2 = (stack_st_CONF_VALUE *)0x0;
  }
  else {
    psVar2 = X509V3_parse_list(pcVar1);
    if (psVar2 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
      ERR_add_error_data(3,param_2,&DAT_001ac050,"accuracy");
      uVar5 = 0;
      goto LAB_00151db8;
    }
  }
  lVar7 = 0;
  local_3c = 0;
  local_38 = 0;
  for (iVar6 = 0; iVar3 = OPENSSL_sk_num(psVar2), iVar6 < iVar3; iVar6 = iVar6 + 1) {
    iVar3 = OPENSSL_sk_value(psVar2,iVar6);
    pcVar1 = *(char **)(iVar3 + 4);
    iVar4 = strcmp(pcVar1,"secs");
    if (iVar4 == 0) {
      if (*(char **)(iVar3 + 8) != (char *)0x0) {
        local_3c = strtol(*(char **)(iVar3 + 8),(char **)0x0,10);
      }
    }
    else {
      iVar4 = strcmp(pcVar1,"millisecs");
      if (iVar4 == 0) {
        if (*(char **)(iVar3 + 8) != (char *)0x0) {
          local_38 = strtol(*(char **)(iVar3 + 8),(char **)0x0,10);
        }
      }
      else {
        iVar4 = strcmp(pcVar1,"microsecs");
        if (iVar4 != 0) {
          uVar5 = 0;
          ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
          ERR_add_error_data(3,param_2,&DAT_001ac050,"accuracy");
          goto LAB_00151db8;
        }
        if (*(char **)(iVar3 + 8) != (char *)0x0) {
          lVar7 = strtol(*(char **)(iVar3 + 8),(char **)0x0,10);
        }
      }
    }
  }
  iVar6 = TS_RESP_CTX_set_accuracy(param_3,local_3c,local_38,lVar7);
  uVar5 = 0;
  if (iVar6 != 0) {
    uVar5 = 1;
  }
LAB_00151db8:
  OPENSSL_sk_pop_free(psVar2,X509V3_conf_free + 1);
  return uVar5;
}
