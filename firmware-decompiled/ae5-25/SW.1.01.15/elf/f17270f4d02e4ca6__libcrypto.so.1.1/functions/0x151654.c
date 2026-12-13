// 功能：功能未能确认；可见对 NCONF_get_string、ERR_put_error 的调用。
// 名称：TS_CONF_get_tsa_section
// 地址：0x151654
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * TS_CONF_get_tsa_section(CONF *param_1,char *param_2)

{
  if ((param_2 == (char *)0x0) &&
     (param_2 = NCONF_get_string(param_1,"tsa","default_tsa"), param_2 == (char *)0x0)) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,"tsa",&DAT_001ac050,"default_tsa");
  }
  return param_2;
}
