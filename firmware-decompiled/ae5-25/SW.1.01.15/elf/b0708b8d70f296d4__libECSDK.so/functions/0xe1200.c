// 功能：通过过程链接表转发对 CONF_get1_default_config_file 的调用。
// 名称：CONF_get1_default_config_file
// 地址：0xe1200
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * CONF_get1_default_config_file(void)

{
  char *pcVar1;

  pcVar1 = CONF_get1_default_config_file();
  return pcVar1;
}
