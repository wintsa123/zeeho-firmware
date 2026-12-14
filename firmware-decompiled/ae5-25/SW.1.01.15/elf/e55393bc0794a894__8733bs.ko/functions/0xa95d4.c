// 功能：实现 hal_btcoex_HaltNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc_halt_notify，根据条件分支处理。
// 名称：hal_btcoex_HaltNotify
// 地址：0xa95d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_HaltNotify(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    EXhalbtcoutsrc_halt_notify(GLBtCoexist);
  }
  GLBtCoexist[0] = 0;
  GLBtCoexist._4_4_ = 0;
  return;
}
