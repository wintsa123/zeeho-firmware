// 功能：实现 CONF_free：清理、释放相关资源或注销对象；调用 CONF_set_nconf、NCONF_free_data。
// 名称：CONF_free
// 地址：0x215954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_free(lhash_st_CONF_VALUE *conf)

{
  CONF CStack_14;

  CONF_set_nconf(&CStack_14,conf);
  NCONF_free_data(&CStack_14);
  return;
}
