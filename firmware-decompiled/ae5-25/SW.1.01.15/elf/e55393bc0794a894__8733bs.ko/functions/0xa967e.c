// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：hal_btcoex_set_policy_control
// 地址：0xa967e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_set_policy_control(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    GLBtCoexist[0xd3] = 1;
    GLBtCoexist[0xd4] = 0;
    return;
  }
  if (param_2 == 2) {
    GLBtCoexist[0xd3] = 0;
    GLBtCoexist[0xd4] = 1;
  }
  else if (param_2 == 0) {
    GLBtCoexist[0xd3] = 0;
    GLBtCoexist[0xd4] = 0;
    return;
  }
  return;
}
