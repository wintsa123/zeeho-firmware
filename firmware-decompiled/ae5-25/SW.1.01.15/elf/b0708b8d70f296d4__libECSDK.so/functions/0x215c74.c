// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：NCONF_dump_bio
// 地址：0x215c74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_dump_bio(CONF *conf,BIO *out)

{
  int iVar1;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x69,0x69,"conf_lib.c",0x172);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00215c86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*conf->meth->dump)(conf,out);
  return iVar1;
}
