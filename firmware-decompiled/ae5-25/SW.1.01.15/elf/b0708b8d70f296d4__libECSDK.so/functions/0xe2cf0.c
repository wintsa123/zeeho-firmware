// 功能：通过过程链接表转发对 CONF_set_nconf 的调用。
// 名称：CONF_set_nconf
// 地址：0xe2cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_set_nconf(CONF *conf,lhash_st_CONF_VALUE *hash)

{
  CONF_set_nconf(conf,hash);
  return;
}
