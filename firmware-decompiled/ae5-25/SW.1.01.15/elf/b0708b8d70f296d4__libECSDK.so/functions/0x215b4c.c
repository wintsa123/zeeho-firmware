// 功能：功能未能确认；可见对 _CONF_get_string、ERR_put_error 的调用。
// 名称：NCONF_get_string
// 地址：0x215b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * NCONF_get_string(CONF *conf,char *group,char *name)

{
  char *pcVar1;

  pcVar1 = _CONF_get_string(conf,group,name);
  if (pcVar1 != (char *)0x0) {
    return pcVar1;
  }
  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6d,0x6a,"conf_lib.c",0x141);
    return (char *)0x0;
  }
  ERR_put_error(0xe,0x6d,0x6c,"conf_lib.c",0x144);
  ERR_add_error_data(4,"group=",group," name=",name);
  return (char *)0x0;
}
