// 功能：功能未能确认；可见对 find_vpid、kill_pid_info 的调用。
// 名称：kill_proc_info
// 地址：0xc0426390
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_proc_info(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = find_vpid(param_3);
  kill_pid_info(param_1,param_2,uVar1);
  return;
}
