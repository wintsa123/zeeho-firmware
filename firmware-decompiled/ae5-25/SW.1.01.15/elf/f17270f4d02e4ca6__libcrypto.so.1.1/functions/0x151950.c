// 功能：实现 TS_CONF_set_signer_digest：设置、写入或发送数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data、EVP_get_digestbyname、TS_RESP_CTX_set_signer_digest，使用字符串 "signer_digest"，并访问全局量 DAT_001ac050，根据条件分支处理。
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
