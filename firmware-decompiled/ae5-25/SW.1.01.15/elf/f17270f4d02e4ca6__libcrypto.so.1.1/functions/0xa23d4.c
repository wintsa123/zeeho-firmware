// 功能：功能未能确认；可见对 ERR_put_error、ERR_add_error_data 的调用。
// 名称：NCONF_get_string
// 地址：0xa23d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * NCONF_get_string(CONF *conf,char *group,char *name)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_000a0ed4();
  if (pcVar1 == (char *)0x0) {
    if (conf != (CONF *)0x0) {
      ERR_put_error(0xe,0x6d,0x6c,"crypto/conf/conf_lib.c",0x111);
      ERR_add_error_data(4,"group=",group," name=",name);
      return (char *)0x0;
    }
    ERR_put_error(0xe,0x6d,0x6a,"crypto/conf/conf_lib.c",0x10d);
  }
  return pcVar1;
}
