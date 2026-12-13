// 功能：功能未能确认；可见对 aws_mutex_lock、aws_condition_variable_notify_one 的调用。
// 名称：aws_thread_decrement_unjoined_count
// 地址：0x570404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_decrement_unjoined_count(void)

{
  aws_mutex_lock(&DAT_00688180);
  DAT_00692b00 = DAT_00692b00 + -1;
  aws_condition_variable_notify_one(&DAT_006881a0);
  aws_mutex_unlock(&DAT_00688180);
  return;
}
