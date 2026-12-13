// 功能：通过过程链接表转发对 NCONF_new 的调用。
// 名称：NCONF_new
// 地址：0xe7850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF * NCONF_new(CONF_METHOD *meth)

{
  CONF *pCVar1;

  pCVar1 = NCONF_new(meth);
  return pCVar1;
}
