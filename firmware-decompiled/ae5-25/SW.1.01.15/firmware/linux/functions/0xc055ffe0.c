// 功能：功能未能确认；可见对 console_lock、do_unregister_con_driver 的调用。
// 名称：give_up_console
// 地址：0xc055ffe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void give_up_console(undefined4 param_1)

{
  console_lock();
  do_unregister_con_driver(param_1);
  console_unlock();
  return;
}
