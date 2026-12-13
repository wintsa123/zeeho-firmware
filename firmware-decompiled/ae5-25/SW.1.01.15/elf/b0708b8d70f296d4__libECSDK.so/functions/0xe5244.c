// 功能：通过过程链接表转发对 NCONF_default 的调用。
// 名称：NCONF_default
// 地址：0xe5244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CONF_METHOD * NCONF_default(void)

{
  CONF_METHOD *pCVar1;

  pCVar1 = NCONF_default();
  return pCVar1;
}
