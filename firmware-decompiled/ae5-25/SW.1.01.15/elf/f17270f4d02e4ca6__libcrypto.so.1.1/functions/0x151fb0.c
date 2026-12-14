// 功能：实现 TS_CONF_set_ess_cert_id_chain：设置、写入或发送数据；调用 NCONF_get_string、strcmp、TS_RESP_CTX_add_flags、ERR_put_error、ERR_add_error_data，使用字符串 "ess_cert_id_chain"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_ess_cert_id_chain
// 地址：0x151fb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_ess_cert_id_chain(CONF *param_1,char *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;

  __s1 = NCONF_get_string(param_1,param_2,"ess_cert_id_chain");
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,"yes");
    if (iVar1 == 0) {
      TS_RESP_CTX_add_flags(param_3,4);
      return 1;
    }
    if (((*__s1 != 'n') || (__s1[1] != 'o')) || (__s1[2] != '\0')) {
      ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
      ERR_add_error_data(3,param_2,&DAT_001ac050,"ess_cert_id_chain");
      return 0;
    }
  }
  return 1;
}
