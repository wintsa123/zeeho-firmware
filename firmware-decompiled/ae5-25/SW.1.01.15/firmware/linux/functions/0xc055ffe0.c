// 功能：放弃当前 console：console_lock 下调用 do_unregister_con_driver 解除驱动绑定。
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
