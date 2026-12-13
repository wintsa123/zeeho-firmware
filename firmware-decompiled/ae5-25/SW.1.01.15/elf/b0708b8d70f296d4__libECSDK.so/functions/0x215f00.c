// 功能：功能未能确认；可见对 lh_new 的调用。
// 名称：_CONF_new_data
// 地址：0x215f00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int _CONF_new_data(CONF *conf)

{
  _LHASH *p_Var1;

  if (conf == (CONF *)0x0) {
    return 0;
  }
  if (conf->data == (lhash_st_CONF_VALUE *)0x0) {
    p_Var1 = lh_new(FUN_00215dec + 1,FUN_00215db8 + 1);
    conf->data = (lhash_st_CONF_VALUE *)p_Var1;
    return (uint)(p_Var1 != (_LHASH *)0x0);
  }
  return 1;
}
