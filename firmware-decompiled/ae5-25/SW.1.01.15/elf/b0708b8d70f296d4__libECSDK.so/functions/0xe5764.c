// 功能：通过过程链接表转发对 CONF_load_bio 的调用。
// 名称：CONF_load_bio
// 地址：0xe5764
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

lhash_st_CONF_VALUE * CONF_load_bio(lhash_st_CONF_VALUE *conf,BIO *bp,long *eline)

{
  lhash_st_CONF_VALUE *plVar1;

  plVar1 = CONF_load_bio(conf,bp,eline);
  return plVar1;
}
