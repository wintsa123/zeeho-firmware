// 功能：功能未能确认；可见对 NCONF_default 的调用。
// 名称：CONF_set_nconf
// 地址：0x2158cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_set_nconf(CONF *conf,lhash_st_CONF_VALUE *hash)

{
  if (DAT_00372db8 == (CONF_METHOD *)0x0) {
    DAT_00372db8 = NCONF_default();
    (*DAT_00372db8->init)(conf);
    conf->data = hash;
    return;
  }
  (**(code **)((int)DAT_00372db8 + 8))(conf);
  conf->data = hash;
  return;
}
