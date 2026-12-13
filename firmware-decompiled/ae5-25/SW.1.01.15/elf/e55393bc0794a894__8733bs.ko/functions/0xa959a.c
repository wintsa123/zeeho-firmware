// 功能：功能未能确认；可见对 EXhalbtcoutsrc_pnp_notify 的调用。
// 名称：hal_btcoex_SuspendNotify
// 地址：0xa959a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SuspendNotify(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    EXhalbtcoutsrc_pnp_notify(GLBtCoexist,1);
  }
  else if (param_2 == 2) {
    EXhalbtcoutsrc_pnp_notify(GLBtCoexist,1);
    EXhalbtcoutsrc_pnp_notify(GLBtCoexist,2);
  }
  else if (param_2 == 0) {
    EXhalbtcoutsrc_pnp_notify(GLBtCoexist,0);
  }
  return;
}
