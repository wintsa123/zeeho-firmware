// 功能：通过过程链接表转发对 NCONF_get_string 的调用。
// 名称：NCONF_get_string
// 地址：0xe0510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * NCONF_get_string(CONF *conf,char *group,char *name)

{
  char *pcVar1;

  pcVar1 = NCONF_get_string(conf,group,name);
  return pcVar1;
}
