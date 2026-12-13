// 功能：将调用转交给 atomic_notifier_call_chain。
// 名称：exit_thread
// 地址：0xc040e64c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_thread(int param_1)

{
  atomic_notifier_call_chain(0xc0836088,1,*(undefined4 *)(param_1 + 4));
  return;
}
