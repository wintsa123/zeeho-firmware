// 功能：功能未能确认；可见对 aws_mutex_lock、aws_condition_variable_notify_all 的调用。
// 名称：FUN_0045cce8
// 地址：0x45cce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045cce8(int param_1)

{
  aws_mutex_lock(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0xc0) = 1;
  aws_condition_variable_notify_all(param_1 + 0x58);
  aws_mutex_unlock(param_1 + 0x38);
  return;
}
