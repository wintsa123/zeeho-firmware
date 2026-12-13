// 功能：功能未能确认；可见对 NCONF_get_string、ERR_put_error 的调用。
// 名称：TS_CONF_set_signer_cert
// 地址：0x1517fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_signer_cert(CONF *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  X509 *a;
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"signer_cert"), param_3 == (char *)0x0)) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"signer_cert");
    a = (X509 *)0x0;
    uVar2 = 0;
  }
  else {
    a = (X509 *)TS_CONF_load_cert(param_3);
    if (a == (X509 *)0x0) {
      X509_free((X509 *)0x0);
      return 0;
    }
    iVar1 = TS_RESP_CTX_set_signer_cert(param_4,a);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  X509_free(a);
  return uVar2;
}
