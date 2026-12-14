// 功能：实现 TS_CONF_set_signer_key：设置、写入或发送数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data、EVP_PKEY_free、TS_CONF_load_key，使用字符串 "signer_key"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_signer_key
// 地址：0x1518d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
TS_CONF_set_signer_key
          (CONF *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  EVP_PKEY *pkey;
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == (char *)0x0) &&
     (param_3 = NCONF_get_string(param_1,param_2,"signer_key"), param_3 == (char *)0x0)) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"signer_key");
    EVP_PKEY_free((EVP_PKEY *)0x0);
    return 0;
  }
  pkey = (EVP_PKEY *)TS_CONF_load_key(param_3,param_4);
  uVar2 = 0;
  if ((pkey != (EVP_PKEY *)0x0) &&
     (iVar1 = TS_RESP_CTX_set_signer_key(param_5,pkey), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  EVP_PKEY_free(pkey);
  return uVar2;
}
