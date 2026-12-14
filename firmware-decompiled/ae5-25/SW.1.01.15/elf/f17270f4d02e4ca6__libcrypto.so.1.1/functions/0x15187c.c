// 功能：实现 TS_CONF_set_certs：设置、写入或发送数据；调用 NCONF_get_string、TS_CONF_load_certs、TS_RESP_CTX_set_certs、OPENSSL_sk_pop_free，使用字符串 "certs"，根据条件分支处理，返回处理结果。
// 名称：TS_CONF_set_certs
// 地址：0x15187c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_certs(CONF *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"certs"), param_3 == (char *)0x0)) {
    uVar3 = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = TS_CONF_load_certs(param_3);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      iVar2 = TS_RESP_CTX_set_certs(param_4,iVar1);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 1;
      }
    }
  }
  OPENSSL_sk_pop_free(iVar1,X509_free + 1);
  return uVar3;
}
