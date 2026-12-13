// 功能：将调用转交给 session_tracker_cmd。
// 名称：session_tracker_chk_cmd
// 地址：0x13da0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_chk_cmd(undefined4 param_1,undefined4 param_2)

{
  session_tracker_cmd(param_1,2,param_2,0,0,0,0);
  return;
}
