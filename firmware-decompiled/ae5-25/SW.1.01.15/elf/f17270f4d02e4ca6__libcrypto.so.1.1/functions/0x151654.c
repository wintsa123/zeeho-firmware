// 功能：实现 TS_CONF_get_tsa_section：查询、读取或获取所需数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data，使用字符串 "tsa"，并访问全局量 DAT_001ac050，根据条件分支处理。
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
