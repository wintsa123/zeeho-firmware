// 功能：功能未能确认；可见对 lh_doall_arg、lh_doall 的调用。
// 名称：_CONF_free_data
// 地址：0x215f30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _CONF_free_data(CONF *conf)

{
  _LHASH *lh;

  if ((conf == (CONF *)0x0) || (lh = (_LHASH *)conf->data, lh == (_LHASH *)0x0)) {
    return;
  }
  lh->down_load = 0;
  lh_doall_arg(lh,(LHASH_DOALL_ARG_FN_TYPE)&LAB_00215da8_1,lh);
  lh_doall((_LHASH *)conf->data,(LHASH_DOALL_FN_TYPE)&DAT_00215d59);
  lh_free((_LHASH *)conf->data);
  return;
}
