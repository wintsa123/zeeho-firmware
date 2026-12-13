// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：ep_poll_wakeup_proc
// 地址：0xc04ba1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ep_poll_wakeup_proc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __wake_up(param_2,3,1,1,param_4);
  return 0;
}
