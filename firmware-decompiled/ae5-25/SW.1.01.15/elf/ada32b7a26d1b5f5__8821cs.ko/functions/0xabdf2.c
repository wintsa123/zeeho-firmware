// 功能：实现 hal_btcoex_SuspendNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc_pnp_notify，根据条件分支处理。
// 名称：hal_btcoex_SuspendNotify
// 地址：0xabdf2
// 组件：8821cs.ko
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
