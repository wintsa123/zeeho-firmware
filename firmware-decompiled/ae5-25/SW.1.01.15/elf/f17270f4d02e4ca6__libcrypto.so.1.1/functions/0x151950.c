// 功能：功能未能确认；可见对 NCONF_get_string、ERR_put_error 的调用。
// 名称：TS_CONF_set_signer_digest
// 地址：0x151950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_CONF_set_signer_digest(CONF *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  EVP_MD *pEVar1;
  int iVar2;

  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"signer_digest"), param_3 == (char *)0x0)) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"signer_digest");
    return false;
  }
  pEVar1 = EVP_get_digestbyname(param_3);
  if (pEVar1 == (EVP_MD *)0x0) {
    ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"signer_digest");
    return false;
  }
  iVar2 = TS_RESP_CTX_set_signer_digest(param_4,pEVar1);
  return iVar2 != 0;
}
