// 功能：功能未能确认；可见对 BIO_new_file、ERR_put_error 的调用。
// 名称：CONF_load
// 地址：0x2159f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

lhash_st_CONF_VALUE * CONF_load(lhash_st_CONF_VALUE *conf,char *file,long *eline)

{
  BIO *bp;
  lhash_st_CONF_VALUE *plVar1;

  bp = BIO_new_file(file,"rb");
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xe,100,2,"conf_lib.c",0x69);
    plVar1 = (lhash_st_CONF_VALUE *)0x0;
  }
  else {
    plVar1 = CONF_load_bio(conf,bp,eline);
    BIO_free(bp);
  }
  return plVar1;
}
