// 功能：将调用转交给 kill_pid_info。
// 名称：kill_pid
// 地址：0xc042637c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_pid(undefined4 param_1,undefined4 param_2,int param_3)

{
  kill_pid_info(param_2,param_3 != 0,param_1);
  return;
}
