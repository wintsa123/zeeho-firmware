// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：NCONF_load
// 地址：0xa2208
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NCONF_load(CONF *conf,char *file,long *eline)

{
  int iVar1;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x71,0x69,"crypto/conf/conf_lib.c",0xd2);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000a221a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*conf->meth->load)(conf,file,eline);
  return iVar1;
}
