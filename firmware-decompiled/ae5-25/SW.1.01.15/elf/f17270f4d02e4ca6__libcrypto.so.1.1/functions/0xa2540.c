// 功能：实现 CONF_get_number：查询、读取或获取所需数据；调用 ERR_set_mark、NCONF_get_number_e、CONF_set_nconf、ERR_pop_to_mark，根据条件分支处理，返回处理结果。
// 名称：CONF_get_number
// 地址：0xa2540
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long CONF_get_number(lhash_st_CONF_VALUE *conf,char *group,char *name)

{
  int iVar1;
  long lVar2;
  long local_20;
  CONF CStack_1c;

  local_20 = 0;
  ERR_set_mark();
  if (conf == (lhash_st_CONF_VALUE *)0x0) {
    iVar1 = NCONF_get_number_e((CONF *)0x0,group,name,&local_20);
  }
  else {
    CONF_set_nconf(&CStack_1c,conf);
    iVar1 = NCONF_get_number_e(&CStack_1c,group,name,&local_20);
  }
  ERR_pop_to_mark();
  lVar2 = 0;
  if (iVar1 != 0) {
    lVar2 = local_20;
  }
  return lVar2;
}
