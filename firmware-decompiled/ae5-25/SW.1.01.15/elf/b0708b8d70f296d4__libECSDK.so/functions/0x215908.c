// 功能：功能未能确认；可见对 NCONF_default、ERR_put_error 的调用。
// 名称：NCONF_new
// 地址：0x215908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF * NCONF_new(CONF_METHOD *meth)

{
  CONF *pCVar1;

  if (meth == (CONF_METHOD *)0x0) {
    meth = NCONF_default();
  }
  pCVar1 = (*meth->create)(meth);
  if (pCVar1 == (CONF *)0x0) {
    ERR_put_error(0xe,0x6f,0x41,"conf_lib.c",0xed);
  }
  return pCVar1;
}
