// 功能：在加载器互斥锁下设置完成标志并通知所有等待者。
// 名称：FUN_00406946
// 地址：0x406946
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00406946(int param_1)

{
  aws_mutex_lock(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x44) = 1;
  aws_condition_variable_notify_all(param_1 + 8);
  aws_mutex_unlock(param_1 + 0x48);
  return;
}
