// 功能：实现 CONF_load_bio：查询、读取或获取所需数据；调用 CONF_set_nconf、NCONF_load_bio，根据条件分支处理，返回处理结果。
// 名称：CONF_load_bio
// 地址：0xa2268
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

lhash_st_CONF_VALUE * CONF_load_bio(lhash_st_CONF_VALUE *conf,BIO *bp,long *eline)

{
  int iVar1;
  lhash_st_CONF_VALUE *plVar2;
  CONF CStack_1c;

  CONF_set_nconf(&CStack_1c,conf);
  iVar1 = NCONF_load_bio(&CStack_1c,bp,eline);
  plVar2 = (lhash_st_CONF_VALUE *)0x0;
  if (iVar1 != 0) {
    plVar2 = CStack_1c.data;
  }
  return plVar2;
}
