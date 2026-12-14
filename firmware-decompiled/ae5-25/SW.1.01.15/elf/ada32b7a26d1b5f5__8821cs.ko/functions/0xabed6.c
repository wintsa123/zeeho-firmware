// 功能：实现 hal_btcoex_set_policy_control：设置、写入或发送数据；根据条件分支处理。
// 名称：hal_btcoex_set_policy_control
// 地址：0xabed6
// 组件：8821cs.ko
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
