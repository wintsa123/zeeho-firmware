// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：NCONF_load_bio
// 地址：0x2159a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_load_bio(CONF *conf,BIO *bp,long *eline)

{
  int iVar1;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6e,0x69,"conf_lib.c",0x11e);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x002159b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*conf->meth->load_bio)(conf,bp,eline);
  return iVar1;
}
