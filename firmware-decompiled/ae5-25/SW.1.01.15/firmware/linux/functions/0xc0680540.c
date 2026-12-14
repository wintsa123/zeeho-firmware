// 功能：调用FIB通知链：以FIB_EVENT_ENTRY_*事件及fib_info信息触发blocking_notifier_call_chain供监听者感知路由变化。
// 名称：call_fib_notifiers
// 地址：0xc0680540
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_fib_notifiers(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  blocking_notifier_call_chain(&DAT_c0830d68);
  return;
}
