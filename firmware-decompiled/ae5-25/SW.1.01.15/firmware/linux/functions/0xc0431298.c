// 功能：将调用转交给 atomic_notifier_call_chain。
// 名称：do_kernel_restart
// 地址：0xc0431298
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_kernel_restart(undefined4 param_1)

{
  atomic_notifier_call_chain(0xc08384f0,DAT_c0809138,param_1);
  return;
}
