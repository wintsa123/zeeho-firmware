// 功能：功能未能确认；可见对 NCONF_get_string、TS_CONF_set_default_engine 的调用。
// 名称：TS_CONF_set_crypto_device
// 地址：0x151798
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_crypto_device(CONF *param_1,char *param_2,char *param_3)

{
  int iVar1;

  if (((param_3 == (char *)0x0) &&
      (param_3 = NCONF_get_string(param_1,param_2,"crypto_device"), param_3 == (char *)0x0)) ||
     (iVar1 = TS_CONF_set_default_engine(param_3), iVar1 != 0)) {
    return 1;
  }
  ERR_put_error(0x2f,0x97,0x87,"crypto/ts/ts_conf.c",0x70);
  ERR_add_error_data(3,param_2,&DAT_001ac050,"crypto_device");
  return 0;
}
