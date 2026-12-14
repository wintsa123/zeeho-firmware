// 功能：实现 TS_CONF_set_serial：设置、写入或发送数据；调用 NCONF_get_string、ERR_put_error、ERR_add_error_data、TS_RESP_CTX_set_serial_cb，使用字符串 "serial"，并访问全局量 DAT_001ac050，根据条件分支处理。
// 名称：TS_CONF_set_serial
// 地址：0x1516ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_CONF_set_serial(CONF *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = NCONF_get_string(param_1,param_2,"serial");
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(0x2f,0x98,0x88,"crypto/ts/ts_conf.c",0x6a);
    ERR_add_error_data(3,param_2,&DAT_001ac050,"serial");
    return 0;
  }
  TS_RESP_CTX_set_serial_cb(param_4,param_3,pcVar1);
  return 1;
}
